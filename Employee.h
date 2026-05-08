#ifndef EMPLOYEE_H
#define EMPLOYEE_H
#include <vector>
#include "Person.h"
#include "Spouse.h"
#include "Child.h"
#include "Division.h"
#include "JobDescription.h"

class Employee : public Person {
    string CompanyID;
    string Title;
    string StartDate;
public:
    Spouse *s;                     // 0..1  Zaagch ashiglasan uchraas baihgvi bol nullptr utga awna.
    vector<Child> children;        // 0..n  Ajiltan hedench hvvhedtei bj bolno. Hooson vector bj bolno.
    Division *d;                   // 1..1  Ajiltan zaawal neg heltest haryalagdah ystoi.
    vector<JobDescription*> jds;   // 1..n  Ajiltan dor hayj neg ajliin vvregtei bn.

    // Ajiltanii objectiig vvsgehde eh classaas constructor duudaj ner, nas zergiig onoono.
    Employee(string n, string ss, int a, string id, string t, string sd, Division *dd, JobDescription *j)
        : Person(n, ss, a), CompanyID(id), Title(t), StartDate(sd), d(dd), s(nullptr){
            jds.push_back(j); // 1..n haritsaag hangahiin tuld dor hayj neg ajil onoono.
        }
    
    void printAllInfo(){
        cout << "Ajiltnii medeelel" << endl;
        cout << "Ner: " << getName() << "\nID: " << CompanyID << "\nTushaal: " << Title << endl;
        cout << "Heltes: " << d->getDivisionName() << "\nEhelsen: " << StartDate << endl;

        cout << "Ajliin vvrgvvd: ";
        // Ajliin todorhoiloltuud bvhii zaagchiin tsuwaag neg bvrchlen gvilgej hewlene.
        for(JobDescription* job : jds) cout << job->getDescription() << endl;
        if(s){
            cout << "\nGer bvliin hvn: " << s->getName() << "\nGerlesen: " << s->getAnniversaryDate() << endl;
        }

        if(!children.empty()){
            cout << "\nHvvhvvd: ";
            // reference ashiglaj objectuudig huulj bish, shuud haygaarn handaj sanah oi hemnej bga.
            for(Child &c : children) cout << c.getName() << "\nFavoriteToy: " << c.getFavoriteToy() << endl;
            cout << endl;
        }
    }
};
#endif