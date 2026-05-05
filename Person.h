#ifndef PERSON_H
#define PERSON_H
#include <string>
#include <iostream>

using namespace std;

class Person {
protected:
    string Name;
    string SSNum;
    int Age;
public:
    Person(string n = "", string ss = "", int a = 0) : Name(n), SSNum(ss), Age(a) {}
    
    void setName(string n) { 
        Name = n; 
    }

    string getName() { 
        return Name; 
    }

    void setSSNum(string ss) { 
        SSNum = ss; 
    }

    string getSSNum() { 
        return SSNum; 
    }

    void setAge(int a) { 
        Age = a; 
    }
    
    int getAge() { 
        return Age; 
    }
};
#endif