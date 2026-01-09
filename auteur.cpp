#include "Auteur.h"

Auteur::Auteur(int id,
               const std::string& nom,
               const std::string& prenom,
               const Date& dateNaissance)
    : id_(id), nom_(nom), prenom_(prenom), dateNaissance_(dateNaissance)
{}

int Auteur::id() const                    { return id_; }
const std::string& Auteur::nom() const    { return nom_; }
const std::string& Auteur::prenom() const { return prenom_; }
const Date& Auteur::dateNaissance() const { return dateNaissance_; }
