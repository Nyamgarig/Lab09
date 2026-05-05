#ifndef COMPONENTS_H
#define COMPONENTS_H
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

class JobDescription{
    string Description;
public:
    JobDescription(string desc = "") : Description(desc) {}
    string getDescription(){
        return Description;
    }

    void setDescription(string d){
        Description = d;
    }
};
#endif