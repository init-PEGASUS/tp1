#ifndef AUTEUR_H
#define AUTEUR_H

#include <string>
#include<iostream>
#include "Date.h"

class Auteur {
public:
    Auteur(int id,
           const std::string& nom,
           const std::string& prenom,
           const Date& dateNaissance);

    int id() const;
    const std::string& nom() const;
    const std::string& prenom() const;
    const Date& dateNaissance() const;

private:
    int id_;
    std::string nom_;
    std::string prenom_;
    Date dateNaissance_;
};

#endif
