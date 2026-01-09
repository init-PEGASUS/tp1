#ifndef EMPRUNT_H
#define EMPRUNT_H

#include <string>
#include<iostream>
#include "Date.h"

class Emprunt {
public:
    Emprunt(const Date& date, 
            const std::string& isbn, 
            const std::string& idLecteur);

    const Date& date() const;
    const std::string& isbn() const;
    const std::string& idLecteur() const;

private:
    Date date_;
    std::string isbn_;
    std::string idLecteur_;
};

#endif