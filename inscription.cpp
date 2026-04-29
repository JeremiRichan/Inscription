#include "inscription.h"
#include "ui_inscription.h"

#include <QMessageBox>
#include <QApplication>
#include <QTableWidgetItem>
#include <QHeaderView>
#include <QDir>
#include <QShortcut>
#include <QKeySequence>

Inscription::Inscription(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Inscription)
    , indexSelectionne(-1)
    , modeRecherche(false)
    , pageActuelle(0)
    , totalPages(0)
    , suppressionDisponible(false)
{
    ui->setupUi(this);

    // Répertoire de travail = dossier de l'exécutable
    QDir::setCurrent(QCoreApplication::applicationDirPath());
    csvManager = new CsvManager("personnes.csv");

    ui->tablePersonnes->horizontalHeader()
        ->setSectionResizeMode(QHeaderView::Stretch);
    ui->tablePersonnes->verticalHeader()->setVisible(false);


    connect(ui->tablePersonnes, &QTableWidget::cellClicked,
            this, &Inscription::on_ligneSelectionnee);

    // Recherche via touche Entrée
    connect(ui->lineRecherche, &QLineEdit::returnPressed,
            this, &Inscription::on_bouttonRecherche_clicked);

    // Login via touche Entrée dans le mot de passe
    connect(ui->linePassword, &QLineEdit::returnPressed,
            this, &Inscription::on_pushButton_clicked);

    connect(ui->bouttonVersLogin, &QPushButton::clicked,
            this, &Inscription::afficher_PageLogin);

    raccourciAnnuler = new QShortcut(QKeySequence("Ctrl+C"), this);
    connect(raccourciAnnuler, &QShortcut::activated,
            this, &Inscription::annulerDerniereSuppression);


    ui->frame->setVisible(true);
    ui->frame_2->setVisible(false);

    chargerDonnee();
}

Inscription::~Inscription()
{
    delete csvManager;
    delete ui;
}


void Inscription::afficher_PageLogin()
{
    ui->linUsername->clear();
    ui->linePassword->clear();
    ui->frame->setVisible(true);
    ui->frame_2->setVisible(false);
}

void Inscription::afficher_PageInscription()
{
    ui->frame->setVisible(false);
    ui->frame_2->setVisible(true);
}

void Inscription::on_pushButton_clicked()
{
    QString user = ui->linUsername->text().trimmed();
    QString pass = ui->linePassword->text().trimmed();

    if (user == "jeremi" && pass == "123456")
    {
        QMessageBox::information(this, "Connexion",
                                 " Bienvenue, " + user + " !");
        afficher_PageInscription();
    }
    else
    {
        QMessageBox::warning(this, "Connexion",
                             " Identifiants incorrects.");
        ui->linePassword->clear();
        ui->linePassword->setFocus();
    }
}


void Inscription::chargerDonnee()
{
    if (!csvManager->charger(toutesPersonnes))
    {
        QMessageBox::warning(this, "Erreur",
                             "Erreur de chargement CSV :\n" + csvManager->getDerniereErreur());
    }

    modeRecherche      = false;
    personnesAffichees = toutesPersonnes;
    pageActuelle       = 0;

    mettreAjourPagination();
    mettreAjourCompteur();
}


void Inscription::afficherDonnee(const QVector<Personne>& liste)
{
    ui->tablePersonnes->setRowCount(0);

    int debut = pageActuelle * ELEMENTS_PAR_PAGE;
    int fin   = qMin(debut + ELEMENTS_PAR_PAGE, liste.size());

    for (int i = debut; i < fin; i++)
    {
        const Personne& p = liste[i];
        int row = ui->tablePersonnes->rowCount();
        ui->tablePersonnes->insertRow(row);

        // Lambda : créer un item centré
        auto makeItem = [](const QString& txt) -> QTableWidgetItem* {
            QTableWidgetItem* it = new QTableWidgetItem(txt);
            it->setTextAlignment(Qt::AlignCenter);
            return it;
        };

        ui->tablePersonnes->setItem(row, 0, makeItem(QString::number(p.getId())));
        ui->tablePersonnes->setItem(row, 1, makeItem(p.getNom()));
        ui->tablePersonnes->setItem(row, 2, makeItem(p.getPrenom()));
        ui->tablePersonnes->setItem(row, 3, makeItem(
                                                p.getDateNaissance().toString("dd/MM/yyyy")));
    }

    indexSelectionne = -1;
}


void Inscription::mettreAjourPagination()
{
    int total = personnesAffichees.size();

    totalPages = (total == 0)
                     ? 0
                     : (total + ELEMENTS_PAR_PAGE - 1) / ELEMENTS_PAR_PAGE;

    if (pageActuelle >= totalPages && totalPages > 0)
        pageActuelle = totalPages - 1;
    if (pageActuelle < 0)
        pageActuelle = 0;

    // Remplir la table
    afficherDonnee(personnesAffichees);

    // Label "Page X / Y"
    if (totalPages == 0)
        ui->labelPage->setText("Page 0 / 0");
    else
        ui->labelPage->setText(
            QString("Page %1 / %2").arg(pageActuelle + 1).arg(totalPages));

    // Label "X–Y sur Total"
    if (total == 0)
    {
        ui->labelInfoPagination->setText("Aucun enregistrement");
    }
    else
    {
        int debut = pageActuelle * ELEMENTS_PAR_PAGE + 1;
        int fin   = qMin((pageActuelle + 1) * ELEMENTS_PAR_PAGE, total);
        ui->labelInfoPagination->setText(
            QString("%1–%2 sur %3").arg(debut).arg(fin).arg(total));
    }

    // Activer / désactiver les boutons de navigation
    ui->bouttonPremiere->setEnabled(pageActuelle > 0);
    ui->bouttonPrecedente->setEnabled(pageActuelle > 0);
    ui->bouttonSuivante->setEnabled(pageActuelle < totalPages - 1);
    ui->bouttonDerniere->setEnabled(pageActuelle < totalPages - 1);
}


void Inscription::mettreAjourCompteur()
{
    ui->labelCompteur->setText(
        QString("Total : %1").arg(toutesPersonnes.size()));
}


bool Inscription::validerFormulaire()
{
    if (ui->lineNom->text().trimmed().isEmpty())
    {
        QMessageBox::warning(this, "Validation", "Le champ Nom est obligatoire.");
        ui->lineNom->setFocus();
        return false;
    }
    if (ui->linePrenom->text().trimmed().isEmpty())
    {
        QMessageBox::warning(this, "Validation", "Le champ Prénom est obligatoire.");
        ui->linePrenom->setFocus();
        return false;
    }
    return true;
}


void Inscription::viderFormulaire()
{
    ui->lineNom->clear();
    ui->linePrenom->clear();
    ui->datenaissance->setDate(QDate(2000, 1, 1));
    indexSelectionne = -1;
    ui->tablePersonnes->clearSelection();
}

void Inscription::on_bouttonInscrire_clicked()
{
    if (!validerFormulaire())
        return;

    Personne p(
        ui->lineNom->text().trimmed(),
        ui->linePrenom->text().trimmed(),
        ui->datenaissance->date()
        );

    toutesPersonnes.append(p);

    if (!csvManager->sauvegarder(toutesPersonnes))
    {
        QMessageBox::critical(this, "Erreur",
                              "Sauvegarde impossible :\n" + csvManager->getDerniereErreur());
        toutesPersonnes.removeLast();
        return;
    }

    viderFormulaire();
    modeRecherche = false;
    ui->lineRecherche->clear();
    personnesAffichees = toutesPersonnes;

    // Aller à la dernière page pour voir la nouvelle entrée
    pageActuelle = (totalPages > 0) ? totalPages - 1 : 0;
    mettreAjourPagination();
    mettreAjourCompteur();

    statusBar()->showMessage(
        QString("  %1 %2 inscrit(e) avec succès.")
            .arg(p.getPrenom()).arg(p.getNom()), 3000);
}

void Inscription::on_bouttonModifier_clicked()
{
    if (indexSelectionne < 0)
    {
        QMessageBox::information(this, "Modifier",
                                 "Veuillez sélectionner une personne dans la liste.");
        return;
    }
    if (!validerFormulaire())
        return;

    // Trouver l'entrée dans toutesPersonnes par ID
    int id      = personnesAffichees[indexSelectionne].getId();
    int idxReel = -1;

    for (int i = 0; i < toutesPersonnes.size(); i++)
    {
        if (toutesPersonnes[i].getId() == id)
        {
            idxReel = i;
            break;
        }
    }

    if (idxReel < 0) return;

    // Appliquer les modifications
    toutesPersonnes[idxReel].setNom(ui->lineNom->text().trimmed());
    toutesPersonnes[idxReel].setPrenom(ui->linePrenom->text().trimmed());
    toutesPersonnes[idxReel].setDateNaissance(ui->datenaissance->date());

    if (!csvManager->sauvegarder(toutesPersonnes))
    {
        QMessageBox::critical(this, "Erreur",
                              "Sauvegarde impossible :\n" + csvManager->getDerniereErreur());
        return;
    }

    // Mettre à jour aussi dans la liste affichée
    personnesAffichees[indexSelectionne] = toutesPersonnes[idxReel];

    mettreAjourPagination();
    mettreAjourCompteur();
    viderFormulaire();

    statusBar()->showMessage("  Modification enregistrée.", 3000);
}

void Inscription::on_bouttonEffacer_clicked()
{
    if (indexSelectionne < 0)
    {
        QMessageBox::information(this, "Effacer",
                                 "Veuillez sélectionner une personne dans la liste.");
        return;
    }

    Personne p = personnesAffichees[indexSelectionne];

    int rep = QMessageBox::question(this, "Confirmation",
                                    QString("Supprimer  %1 %2 ?\n\n"
                                            "Après suppression, appuyez sur Ctrl+C pour annuler.")
                                        .arg(p.getPrenom()).arg(p.getNom()),
                                    QMessageBox::Yes | QMessageBox::No);

    if (rep != QMessageBox::Yes)
        return;

    sauvegardeAvantSuppression = toutesPersonnes;
    suppressionDisponible      = true;

    // Supprimer de toutesPersonnes
    int id = p.getId();
    for (int i = 0; i < toutesPersonnes.size(); i++)
    {
        if (toutesPersonnes[i].getId() == id)
        {
            toutesPersonnes.removeAt(i);
            break;
        }
    }

    // Supprimer de personnesAffichees
    personnesAffichees.removeAt(indexSelectionne);

    if (!csvManager->sauvegarder(toutesPersonnes))
    {
        QMessageBox::critical(this, "Erreur",
                              "Sauvegarde impossible :\n" + csvManager->getDerniereErreur());
        // Restaurer en mémoire si sauvegarde échouée
        toutesPersonnes       = sauvegardeAvantSuppression;
        personnesAffichees    = toutesPersonnes;
        suppressionDisponible = false;
        return;
    }

    mettreAjourPagination();
    mettreAjourCompteur();
    viderFormulaire();

    statusBar()->showMessage(
        QString("  %1 %2 supprimé(e).   Ctrl+C pour annuler.")
            .arg(p.getPrenom()).arg(p.getNom()), 6000);
}

void Inscription::annulerDerniereSuppression()
{
    if (!suppressionDisponible)
    {
        statusBar()->showMessage("  Aucune suppression à annuler.", 3000);
        return;
    }

    toutesPersonnes       = sauvegardeAvantSuppression;
    personnesAffichees    = toutesPersonnes;
    suppressionDisponible = false;

    if (!csvManager->sauvegarder(toutesPersonnes))
    {
        QMessageBox::critical(this, "Erreur",
                              "Impossible de restaurer :\n" + csvManager->getDerniereErreur());
        return;
    }

    mettreAjourPagination();
    mettreAjourCompteur();

    statusBar()->showMessage("  Suppression annulée avec succès (Ctrl+C).", 4000);
}


void Inscription::on_bouttonRecherche_clicked()
{
    QString terme = ui->lineRecherche->text().trimmed().toLower();

    if (terme.isEmpty())
    {
        on_bouttonReinitialiser_clicked();
        return;
    }

    modeRecherche = true;
    personnesAffichees.clear();

    for (const Personne& p : toutesPersonnes)
    {
        if (p.getNom().toLower().contains(terme)
            || p.getPrenom().toLower().contains(terme)
            || p.getNomComplet().toLower().contains(terme))
        {
            personnesAffichees.append(p);
        }
    }

    pageActuelle = 0;
    mettreAjourPagination();
    viderFormulaire();

    if (personnesAffichees.isEmpty())
        statusBar()->showMessage(
            QString("  Aucun résultat pour « %1 ».").arg(terme), 5000);
    else
        statusBar()->showMessage(
            QString("  %1 résultat(s) pour « %2 ».")
                .arg(personnesAffichees.size()).arg(terme), 5000);
}


void Inscription::on_bouttonReinitialiser_clicked()
{
    ui->lineRecherche->clear();
    modeRecherche      = false;
    personnesAffichees = toutesPersonnes;
    pageActuelle       = 0;

    mettreAjourPagination();
    viderFormulaire();

    statusBar()->showMessage("↩  Liste réinitialisée.", 2000);
}


void Inscription::on_ligneSelectionnee(int row, int /*col*/)
{
    int idxGlobal = pageActuelle * ELEMENTS_PAR_PAGE + row;

    if (idxGlobal < personnesAffichees.size())
    {
        indexSelectionne = idxGlobal;
        const Personne& p = personnesAffichees[idxGlobal];

        ui->lineNom->setText(p.getNom());
        ui->linePrenom->setText(p.getPrenom());
        ui->datenaissance->setDate(p.getDateNaissance());
    }
}

void Inscription::on_bouttonPremiere_clicked()
{
    pageActuelle = 0;
    mettreAjourPagination();
}

void Inscription::on_bouttonPrecedente_clicked()
{
    if (pageActuelle > 0)
    {
        pageActuelle--;
        mettreAjourPagination();
    }
}

void Inscription::on_bouttonSuivante_clicked()
{
    if (pageActuelle < totalPages - 1)
    {
        pageActuelle++;
        mettreAjourPagination();
    }
}

void Inscription::on_bouttonDerniere_clicked()
{
    if (totalPages > 0)
    {
        pageActuelle = totalPages - 1;
        mettreAjourPagination();
    }
}