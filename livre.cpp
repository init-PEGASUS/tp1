#include "Livre.h"

Livre::Livre(const std::string& titre,
             const Auteur& auteur,
             const std::string& langue,
             const std::string& genre,
             const Date& datePublication,
             const std::string& isbn)
    : titre_(titre),
      auteur_(auteur),
      langue_(langue),
      genre_(genre),
      datePublication_(datePublication),
      isbn_(isbn),
      disponible_(true)
{}

const std::string& Livre::titre() const             { return titre_; }
const Auteur&       Livre::auteur() const           { return auteur_; }
const std::string&  Livre::langue() const           { return langue_; }
const std::string&  Livre::genre() const            { return genre_; }
const Date&         Livre::datePublication() const  { return datePublication_; }
const std::string&  Livre::isbn() const             { return isbn_; }
bool                Livre::disponible() const       { return disponible_; }
