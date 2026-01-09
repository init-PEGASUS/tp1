#ifndef LECTEUR_H
#define LECTEUR_H

#include <string>
#include <vector>
#include <iostream>
class Lecteur {
public:
    Lecteur(const std::string& id,
            const std::string& nom,
            const std::string& prenom);

    const std::string& id() const;
    const std::string& nom() const;
    const std::string& prenom() const;

    const std::vector<std::string>& livresEmpruntes() const;

    void ajouterLivre(const std::string& isbn);
    bool retirerLivre(const std::string& isbn);

private:
    std::string id_;
    std::string nom_;
    std::string prenom_;
    std::vector<std::string> livres_empruntes_;
    
};

#endif
