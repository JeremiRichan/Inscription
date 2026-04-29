#include "personne.h"
#include <QStringList>

int Personne::prochainId = 1;


Personne::Personne()
    : id(0), nom(""), prenom(""), dateNaissance(QDate::currentDate())
{}

Personne::Personne(const QString& nom, const QString& prenom, const QDate& dateNaissance)
    : id(prochainId++), nom(nom), prenom(prenom), dateNaissance(dateNaissance)
{}

int     Personne::getId() const
{
    return id;
}

QString Personne::getNom() const
{
    return nom;
}

QString Personne::getPrenom() const
{
    return prenom;
}

QDate   Personne::getDateNaissance() const
{
    return dateNaissance;
}

QString Personne::getNomComplet() const
{
    return prenom + " " + nom;
}

void Personne::setId(int i)
{
    id = i;
}
void Personne::setNom(const QString& n)
{
    nom = n;
}
void Personne::setPrenom(const QString& p)
{
    prenom = p;
}
void Personne::setDateNaissance(const QDate& d)
{
    dateNaissance = d;
}

bool Personne::estValide() const
{
    return !nom.trimmed().isEmpty()
    && !prenom.trimmed().isEmpty()
        && dateNaissance.isValid();
}

QString Personne::toCSV() const
{
    return QString("%1,%2,%3,%4")
    .arg(id)
        .arg(nom)
        .arg(prenom)
        .arg(dateNaissance.toString("yyyy-MM-dd"));
}

Personne Personne::fromCSV(const QString& ligne)
{
    QStringList parts = ligne.split(",");
    Personne p;

    if (parts.size() >= 4) {
        int parsedId = parts[0].trimmed().toInt();
        p.setId(parsedId);
        p.setNom(parts[1].trimmed());
        p.setPrenom(parts[2].trimmed());
        p.setDateNaissance(QDate::fromString(parts[3].trimmed(), "yyyy-MM-dd"));

        if (parsedId >= prochainId)
            prochainId = parsedId + 1;
    }
    return p;
}