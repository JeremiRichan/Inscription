#ifndef PERSONNE_H
#define PERSONNE_H

#include <QString>
#include <QDate>

class Personne
{
public:
    Personne();
    Personne(const QString& nom, const QString& prenom, const QDate& dateNaissance);

    // Getters
    int     getId()             const;
    QString getNom()            const;
    QString getPrenom()         const;
    QDate   getDateNaissance()  const;
    QString getNomComplet()     const;

    // Setters
    void setId(int id);
    void setNom(const QString& nom);
    void setPrenom(const QString& prenom);
    void setDateNaissance(const QDate& date);

    // CSV
    QString        toCSV()                      const;
    static Personne fromCSV(const QString& ligne);

    bool estValide() const;

private:
    int     id;
    QString nom;
    QString prenom;
    QDate   dateNaissance;

    static int prochainId;
};

#endif // PERSONNE_H