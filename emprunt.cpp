#include<iostream>
#include "Emprunt.h"

Emprunt::Emprunt(const Date& date,
                 const std::string& isbn,
                 const std::string& idLecteur)
    : date_(date), isbn_(isbn), idLecteur_(idLecteur)
{}
const Date& Emprunt::date() const {
    return date_;
}
const std::string& Emprunt::isbn() const {
    return isbn_;
}
const std::string& Emprunt::idLecteur() const {
    return idLecteur_;
}