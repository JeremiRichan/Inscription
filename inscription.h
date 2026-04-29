#ifndef INSCRIPTION_H
#define INSCRIPTION_H

#include <QMainWindow>
#include <QVector>
#include <QShortcut>
#include "personne.h"
#include "csvManager.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class Inscription;
}
QT_END_NAMESPACE

class Inscription : public QMainWindow
{
    Q_OBJECT

public:
    explicit Inscription(QWidget *parent = nullptr);
    ~Inscription() override;

private slots:

    void on_bouttonInscrire_clicked();

    void on_bouttonModifier_clicked();

    void on_bouttonEffacer_clicked();

    void on_bouttonRecherche_clicked();

    void on_bouttonReinitialiser_clicked();

    void on_ligneSelectionnee(int row, int col);

    void afficher_PageInscription();

    void afficher_PageLogin();

    void on_pushButton_clicked();

    void on_bouttonPremiere_clicked();

    void on_bouttonPrecedente_clicked();

    void on_bouttonSuivante_clicked();

    void on_bouttonDerniere_clicked();

    void annulerDerniereSuppression();

private:
    Ui::Inscription *ui;

    void chargerDonnee();

    void afficherDonnee(const QVector<Personne>& liste);

    void mettreAjourPagination();

    void mettreAjourCompteur();

    bool validerFormulaire();

    void viderFormulaire();

    CsvManager*       csvManager;
    QVector<Personne> toutesPersonnes;
    QVector<Personne> personnesAffichees;

    int  indexSelectionne;
    bool modeRecherche;

    int pageActuelle;
    int totalPages;
    static const int ELEMENTS_PAR_PAGE = 5;

    QVector<Personne> sauvegardeAvantSuppression;
    bool              suppressionDisponible;

    QShortcut* raccourciAnnuler;
};

#endif // INSCRIPTION_H