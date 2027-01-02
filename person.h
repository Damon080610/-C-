#ifndef PERSON_H
#define PERSON_H

#include <string>
using namespace std;

struct person {
        string n_Name;
        int n_Sex;
        int n_Age;
        string n_Phone;
        string n_Addr;
        person* next;
};

#endif
