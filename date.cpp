#include "Date.h"
#include <iostream>

Date::Date(int j, int m, int an)
    : jour_(j), mois_(m), annee_(an)
{
    if (mois_ < 1 || mois_ > 12 || jour_ < 1 || jour_ > 31) {
        std::cout << "Date invalide, utilisation de 01/01/2000\n";
        jour_  = 1;
        mois_  = 1;
        annee_ = 2000;
    }
}

int Date::jour() const  { return jour_; }
int Date::mois() const  { return mois_; }
int Date::annee() const { return annee_; }
