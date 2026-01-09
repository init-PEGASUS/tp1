#ifndef LIVRE_H
#define LIVRE_H
#include<iostream>
#include <string>
#include <vector>
#include "Auteur.h"

class Livre {
public:
    Livre(const std::string& titre,
          const Auteur& auteur,
          const std::string& langue,
          const std::string& genre,
          const Date& datePublication,
          const std::string& isbn);

    const std::string& titre() const;
    const Auteur& auteur() const;
    const std::string& langue() const;
    const std::string& genre() const;
    const Date& datePublication() const;
    const std::string& isbn() const;
    bool disponible() const;

    void setDisponible(bool d);
    void ajouterEmprunteur(const std::string& idLecteur);
    const std::vector<std::string>& precedentsEmprunteurs() const;

private:
    std::string titre_;
    Auteur auteur_;
    std::string langue_;
    std::string genre_;
    Date datePublication_;
    std::string isbn_;
    bool disponible_;
    std::vector<std::string> precedentsEmprunteurs_;
};

#endif
