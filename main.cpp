
#include <string>
#include "Date.h"
#include "Emprunt.h"
#include <iostream>
#include "Auteur.h"
#include "Livre.h"
#include "Lecteur.h"
#include "Bibliotheque.h"



std::ostream& operator<<(std::ostream& os, const Auteur& a) {
    os << "Auteur #" << a.id()
       << " : " << a.prenom() << " " << a.nom();
    return os;
}

std::ostream& operator<<(std::ostream& os, const Livre& l) {
    os << "Livre : " << l.titre()
       << " | Auteur : " << l.auteur()
       << " | ISBN : " << l.isbn()
       << " | Disponible : " << (l.disponible() ? "oui" : "non");
    return os;
}

std::ostream& operator<<(std::ostream& os, const Lecteur& lec) {
    os << "Lecteur " << lec.id()
       << " : " << lec.prenom() << " " << lec.nom()
       << " | Livres empruntés : ";

    for (const auto& isbn : lec.livresEmpruntes()) {
        os << isbn << " ";
    }
    return os;
}
int main() {
    Bibliotheque bib;

    
    Auteur a1(1, "Rowling", "J.K.", Date(31, 7, 1965));
    Auteur a2(2, "Tolkien", "J.R.R.", Date(3, 1, 1892));
    Auteur a3(3, "Martin", "George", Date(20, 9, 1948));

    bib.ajouterAuteur(a1);
    bib.ajouterAuteur(a2);
    bib.ajouterAuteur(a3);

    
    bib.ajouterLivre(Livre("Harry Potter 1", a1, "Anglais", "Fantasy", Date(26,6,1997), "HP1"));
    bib.ajouterLivre(Livre("Harry Potter 2", a1, "Anglais", "Fantasy", Date(2,7,1998), "HP2"));
    bib.ajouterLivre(Livre("Le Hobbit", a2, "Anglais", "Fantasy", Date(21,9,1937), "HOBBIT"));
    bib.ajouterLivre(Livre("Le Seigneur des Anneaux", a2, "Anglais", "Fantasy", Date(29,7,1954), "LOTR"));
    bib.ajouterLivre(Livre("Game of Thrones", a3, "Anglais", "Fantasy", Date(6,8,1996), "GOT"));
    
  
    Lecteur l1("ilyas", "Enayji", "Ilyas");
    Lecteur l2("lise",  "Durand", "Lise");
    Lecteur l3("paul",  "Martin", "Paul");

    bib.ajouterLecteur(l1);
    bib.ajouterLecteur(l2);
    bib.ajouterLecteur(l3);

    
    std::cout << "=== Auteurs ===\n";
    for (const auto& a : bib.auteurs()) {
        std::cout << a << std::endl;
    }

    std::cout << "\n=== Livres ===\n";
    for (const auto& li : bib.livres()) {
        std::cout << li << std::endl;
    }

    std::cout << "\n=== Lecteurs ===\n";
    for (const auto& lec : bib.lecteurs()) {
        std::cout << lec << std::endl;
    }

    
    std::cout << "\n=== Emprunts ===\n";
    bib.emprunter("ilyas", "HP1", Date(1,12,2025));
    bib.emprunter("lise",  "HOBBIT", Date(2,12,2025));
    bib.emprunter("paul",  "GOT", Date(3,12,2025));
    bib.afficherLivresAuteur(1);
    bib.afficherLivresEmpruntesEtPourcentage();
    bib.afficherLivresEmpruntesParLecteur("ilyas");
    bib.afficherClassementLecteurs();
    bib.emprunter("ilyas", "HP1", Date(4,12,2025)); 

    return 0;
}

