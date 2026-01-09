#include "Bibliotheque.h"
#include <iostream>


void Bibliotheque::ajouterAuteur(const Auteur& a) {
    auteurs_.push_back(a);
}

void Bibliotheque::ajouterLivre(const Livre& l) {
    livres_.push_back(l);
}

void Bibliotheque::ajouterLecteur(const Lecteur& lec) {
    lecteurs_.push_back(lec);
}



bool Bibliotheque::emprunter(std::string idLecteur, std::string isbn, Date dateEmp)
{
    
    Lecteur* lect = nullptr;
    for (auto& l : lecteurs_) {
        if (l.id() == idLecteur) {
            lect = &l;
            break;
        }
    }

    if (lect == nullptr) {
        std::cout << "Lecteur introuvable\n";
        return false;
    }

    Livre* liv = nullptr;
    for (auto& li : livres_) {
        if (li.isbn() == isbn) {
            liv = &li;
            break;
        }
    }

    if (liv == nullptr) {
        std::cout << "Livre introuvable\n";
        return false;
    }

    if (!liv->disponible()) {
        std::cout << "Livre déjà emprunté\n";
        return false;
    }

    liv->setDisponible(false);
    lect->ajouterLivre(isbn);
    emprunts_.push_back(Emprunt(dateEmp, isbn, idLecteur));

    return true;
}

// 6.c : restituer
// --------------------

bool Bibliotheque::restituer(std::string idLecteur, std::string isbn)
{
    Lecteur* lect = nullptr;
    for (auto& l : lecteurs_) {
        if (l.id() == idLecteur) {
            lect = &l;
            break;
        }
    }

    if (lect == nullptr) {
        std::cout << "Lecteur introuvable\n";
        return false;
    }

    Livre* liv = nullptr;
    for (auto& li : livres_) {
        if (li.isbn() == isbn) {
            liv = &li;
            break;
        }
    }

    if (liv == nullptr) {
        std::cout << "Livre introuvable\n";
        return false;
    }

    if (!lect->retirerLivre(isbn)) {
        std::cout << "Ce lecteur n'a pas emprunté ce livre\n";
        return false;
    }

    liv->setDisponible(true);
    return true;
    
}
void Bibliotheque::afficherLivresAuteur(int idAuteur) {
    std::cout << "Livres de l'auteur #" << idAuteur << " :\n";
    for (const auto& l : livres_) {
        if (l.auteur().id() == idAuteur) {
            std::cout << " - " << l.titre() 
                      << " (ISBN : " << l.isbn() << ")\n";
        }
    }
}
void Bibliotheque::afficherLivresEmpruntesEtPourcentage() {
    int total = livres_.size();
    int empruntes = 0;

    std::cout << "Livres empruntes :\n";

    for (const auto& l : livres_) {
        if (!l.disponible()) {
            empruntes++;
            std::cout << " - " << l.titre() 
                      << " (ISBN " << l.isbn() << ")\n";
        }
    }

    double pourcentage = (total > 0) ? (100.0 * empruntes / total) : 0.0;
    std::cout << "=> " << empruntes << "/" << total 
              << " (" << pourcentage << "%)\n";
}

void Bibliotheque::afficherLivresEmpruntesParLecteur(std::string id) {
    std::cout << "\nLivres empruntes par " << id << " :\n";
    
    for (const auto& e : emprunts_) {
        if (e.idLecteur() == id) {
            std::cout << " - ISBN " << e.isbn() 
                      << " (date : "
                      << e.date().jour() << "/"
                      << e.date().mois() << "/"
                      << e.date().annee() << ")\n";
        }
    }
}
void Bibliotheque::afficherClassementLecteurs() {
    std::cout << "Classement des lecteurs :\n";

    
    for (size_t i = 0; i < lecteurs_.size(); i++) {
        for (size_t j = i + 1; j < lecteurs_.size(); j++) {
            if (lecteurs_[j].livresEmpruntes().size() >
                lecteurs_[i].livresEmpruntes().size()) {

                std::swap(lecteurs_[i], lecteurs_[j]);
            }
        }
    }

    for (const auto& l : lecteurs_) {
        std::cout << " - " << l.id()
                  << " : " << l.livresEmpruntes().size()
                  << " emprunt(s)\n";
    }
}

