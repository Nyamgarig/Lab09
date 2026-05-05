#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <vector>
#include "Person.h"
#include "Spouse.h"
#include "Child.h"
#include "Components.h"

class Employee : public Person {
    string CompanyID;
    string Title;
    string StartDate;
public:
    Spouse *s;                     // 0..1  
    vector<Child> children;        // 0..n
    Division *d;                   // 1..1
    vector<JobDescription*> jds;   // 1..n

    Employee(string n, string ss, int a, string id, string t, string sd, Division *dd, JobDescription *j)
        : Person(n, ss, a), CompanyID(id), Title(t), StartDate(sd), d(dd), s(nullptr){
            jds.push_back(j);
        }
    
    void printAllInfo(){
        cout << "Ajiltnii medeelel" << endl;
        cout << "Ner: " << getName() << "\nID: " << CompanyID << "\nTushaal: " << Title << endl;
        cout << "Heltes: " << d->getDivisionName() << "\nEhelsen: " << StartDate << endl;

        cout << "Ajliin vvrgvvd: ";
        for(auto job : jds) cout << job->getDescription() << endl;
        if(s){
            cout << "\nGer bvliin hvn: " << s->getName() << "\nGerlesen: " << s->getAnniversaryDate() << endl;
        }

        if(!children.empty()){
            cout << "\nHvvhvvd: ";
            for(auto &c : children) cout << c.getName() << "\nFavoriteToy: " << c.getFavoriteToy() << endl;
            cout << endl;
        }
    }
};
#endif