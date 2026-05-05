#ifndef SPOUSE_H
#define SPOUSE_H
#include "Person.h"

class Spouse : public Person {
    string AnniversaryDate;
public:
    Spouse(string n, string ss, int a, string date) : Person(n, ss, a), AnniversaryDate(date) {}
    
    string getAnniversaryDate(){
        return AnniversaryDate;
    }

    void setAnniversaryDate(string d){
        AnniversaryDate = d;
    }
};
#endif