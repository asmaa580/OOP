#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "header.h"

using namespace std;

employee::employee(long id, string name, string email)
{
    this->name = name;
    this->email = email;
    this->id = id;
}
long employee::getid() const
{
    return this->id;
}
void employee::printInfo() const
{
    cout << this->name << endl
         << this->email << endl
         << this->id;
}

string employee::lineRepresentation() const
{
    stringstream s;
    s << this->name << "," << this->email << "," << this->id;
    return s.str();
}

employee employee::fromString(string lineofemployee)
{
    stringstream ss(lineofemployee);
    string id, name, email;

    getline(ss, id, ',');
    getline(ss, name, ',');
    getline(ss, email, ',');

    return employee(stol(id), name, email);
}