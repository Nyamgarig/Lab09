#ifndef CHILD_H
#define CHILD_H
#include "Person.h"

class Child : public Person {
    string FavoriteToy;
public:
    Child(string n, string ss, int a, string toy) : Person(n, ss, a), FavoriteToy(toy) {}
    string getFavoriteToy(){
        return FavoriteToy;
    }

    void setFavoriteToy(string t){
        FavoriteToy = t;
    }
};
#endif