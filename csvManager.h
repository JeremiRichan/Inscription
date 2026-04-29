#ifndef CSVMANAGER_H
#define CSVMANAGER_H

#include <QString>
#include <QVector>
#include "personne.h"

class CsvManager
{
public:
    explicit CsvManager(const QString& cheminFichier);

    bool charger(QVector<Personne>& liste);
    bool sauvegarder(const QVector<Personne>& liste);

    QString getCheminFichier()  const;
    QString getDerniereErreur() const;

    bool fichierExiste()  const;
    bool creerFichierVide();

private:
    QString cheminFichier;
    QString derniereErreur;

    static const QString EN_TETE;
};

#endif // CSVMANAGER_H