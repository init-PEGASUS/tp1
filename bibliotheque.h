#ifndef BIBLIOTHEQUE_H
#define BIBLIOTHEQUE_H

#include <vector>
#include<iostream>
#include <string>
#include "Auteur.h"
#include "Livre.h"
#include "Lecteur.h"
#include "Emprunt.h"

class Bibliotheque {
public:
    Bibliotheque() {}

  
    void ajouterAuteur(const Auteur& a);
    void ajouterLivre(const Livre& l);
    void ajouterLecteur(const Lecteur& lec);
    
    void afficherLivresAuteur(int idAuteur);                 
    void afficherLivresEmpruntesEtPourcentage();             
    void afficherLivresEmpruntesParLecteur(std::string id);  
    void afficherClassementLecteurs();                       
    const std::vector<Auteur>&  auteurs()  const { return auteurs_; }
    const std::vector<Livre>&   livres()   const { return livres_; }
    const std::vector<Lecteur>& lecteurs() const { return lecteurs_; }
    const std::vector<Emprunt>& emprunts() const { return emprunts_; }

    bool emprunter(std::string idLecteur, std::string isbn, Date dateEmp);
    bool restituer(std::string idLecteur, std::string isbn);

private:
   
    std::vector<Auteur> auteurs_;
    std::vector<Livre> livres_;
    std::vector<Lecteur> lecteurs_;
    std::vector<Emprunt> emprunts_;
};

#endif
