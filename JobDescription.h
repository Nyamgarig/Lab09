#ifndef JOBDESCRIPTION_H
#define JOBDESCRIPTION_H
#include <string>
using namespace std;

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