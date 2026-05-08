#ifndef DIVISION_H
#define DIVISION_H
#include <string>
using namespace std;

class Division{
    string DivisionName;
public:
    Division(string name = "") : DivisionName(name) {}
    string getDivisionName(){
        return DivisionName;
    }

    void setDivisionName(string n){
        DivisionName = n;
    }
};
#endif