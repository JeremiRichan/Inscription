#include "csvManager.h"
#include <QFile>
#include <QTextStream>
#include <QFileInfo>

const QString CsvManager::EN_TETE = "id,nom,prenom,date_naissance";

CsvManager::CsvManager(const QString& cheminFichier)
    : cheminFichier(cheminFichier)
{}

QString CsvManager::getCheminFichier()  const { return cheminFichier; }
QString CsvManager::getDerniereErreur() const { return derniereErreur; }

bool CsvManager::fichierExiste() const
{
    return QFileInfo::exists(cheminFichier);
}

bool CsvManager::creerFichierVide()
{
    QFile fichier(cheminFichier);
    if (!fichier.open(QIODevice::WriteOnly | QIODevice::Text)) {
        derniereErreur = "Impossible de créer le fichier : " + cheminFichier;
        return false;
    }

    QTextStream stream(&fichier);
    stream.setEncoding(QStringConverter::Utf8);
    stream << EN_TETE << "\n";
    fichier.close();
    return true;
}

bool CsvManager::charger(QVector<Personne>& liste)
{
    liste.clear();

    if (!fichierExiste()) {
        if (!creerFichierVide()) {
            return false;
        }
        return true;
    }

    QFile fichier(cheminFichier);
    if (!fichier.open(QIODevice::ReadOnly | QIODevice::Text)) {
        derniereErreur = "Impossible d'ouvrir le fichier en lecture : " + cheminFichier;
        return false;
    }

    QTextStream stream(&fichier);
    stream.setEncoding(QStringConverter::Utf8);

    bool premiereLigne = true;
    while (!stream.atEnd()) {
        QString ligne = stream.readLine().trimmed();
        if (ligne.isEmpty()) continue;

        // Ignorer la ligne d'en-tête
        if (premiereLigne) {
            premiereLigne = false;
            continue;
        }

        Personne p = Personne::fromCSV(ligne);
        if (p.estValide()) {
            liste.append(p);
        }
    }

    fichier.close();
    return true;
}

bool CsvManager::sauvegarder(const QVector<Personne>& liste)
{
    QFile fichier(cheminFichier);
    if (!fichier.open(QIODevice::WriteOnly | QIODevice::Text)) {
        derniereErreur = "Impossible d'ouvrir le fichier en écriture : " + cheminFichier;
        return false;
    }

    QTextStream stream(&fichier);
    stream.setEncoding(QStringConverter::Utf8);

    stream << EN_TETE << "\n";
    for (const Personne& p : liste) {
        stream << p.toCSV() << "\n";
    }

    fichier.close();
    return true;
}