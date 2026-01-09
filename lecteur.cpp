#include "Lecteur.h"

Lecteur::Lecteur(const std::string& id,
                 const std::string& nom,
                 const std::string& prenom)
    : id_(id), nom_(nom), prenom_(prenom)
{}

const std::string& Lecteur::id() const {
    return id_;
}

const std::string& Lecteur::nom() const {
    return nom_;
}

const std::string& Lecteur::prenom() const {
    return prenom_;
}

const std::vector<std::string>& Lecteur::livresEmpruntes() const {
    return livres_empruntes_;
}

void Lecteur::ajouterLivre(const std::string& isbn) {
    livres_empruntes_.push_back(isbn);
}

bool Lecteur::retirerLivre(const std::string& isbn) {
    for (std::size_t i = 0; i < livres_empruntes_.size(); ++i) {
        if (livres_empruntes_[i] == isbn) {
            livres_empruntes_.erase(livres_empruntes_.begin() + i);
            return true;
        }
    }
    return false;
}
