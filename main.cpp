#include <iostream>
#include "Employee.h"

int main(){
    Division divIT("IT Department");
    Division divHR("Human Resources");
    JobDescription jdDev("Software Developer");
    JobDescription jdLead("Team Leader");
    JobDescription jdRecruit("Recruiter");

    Employee emp1("Bat", "A01", 34, "E001", "Senior Dev", "2020-01-01", &divIT, &jdDev);
    emp1.jds.push_back(&jdLead);

    Employee emp2("Suren", "B01", 39, "E002", "HR Specialist", "2018-05-15", &divHR, &jdRecruit);

    Spouse sp1("Tuya", "C01", 32, "2015-06-10");
    emp1.s = &sp1;

    Child ch1("Bold", "D01", 6, "Lego");
    Child ch2("Sara","D02", 3, "Doll");
    emp1.children.push_back(ch1);
    emp1.children.push_back(ch2);

    emp1.printAllInfo();
    emp2.printAllInfo();

    return 0;
}