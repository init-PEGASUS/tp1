#ifndef DATE_H
#define DATE_H

class Date {
public:
    Date(int j = 1, int m = 1, int an = 2000);

    int jour() const;
    int mois() const;
    int annee() const;

private:
    int jour_;
    int mois_;
    int annee_;
};

#endif