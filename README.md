# -C-
林潇，李煜祺，高逸轩挑战项目
#include<bits/stdc++.h>
using namespace std;
#define MAX 100

struct contact
{
	string name="a";
	int gender;
	string address;
	string phonenumber;
};

struct addressbook
{
	struct contact arr[MAX];
	int size;
};
