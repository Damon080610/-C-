#ifndef PERSONBOOKS_H
#define PERSONBOOKS_H

#include <iostream>
#include <string>
#include <cstdlib>
#include "person.h"
using namespace std;

struct personbooks {
        person* head;
        int n_size;
};

void Menu();
void addperson(personbooks *abs);
void showperson(personbooks *abs);
int exist(personbooks *abs, string names);
void deleteperson(personbooks *abs, string name);
void findperson(personbooks *abs);
void modifyperson(personbooks *abs);
void cleanallperson(personbooks *abs);

#endif
