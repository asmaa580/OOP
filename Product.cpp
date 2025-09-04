#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "header.h"

using namespace std;

product::product(long productID, string productName, int quantity, int price)
{
    this->productId = productID;
    this->productName = productName;
    this->quantity = quantity;
    this->price = price;
}

long product ::getid() const
{
    return this->productId;
}

string product::lineRepresentation() const
{
    stringstream s;
    s << this->productId << "," << this->productName << "," << this->quantity << "," << this->price;
    return s.str();
}

void product::printInfo() const
{
    cout << this->productId << endl
         << this->productName << endl
         << this->quantity << endl
         << this->price;
}

void product::sellOne()
{

    if (this->quantity > 0)
        this->quantity--;
    else
        cout << "Out of Stock";
}

void product::restock()
{
    this->quantity++;
}

product product::fromString(string lineofproduct)
{
    stringstream ss(lineofproduct);
    string id, name, quantity, price;

    getline(ss, id, ',');
    getline(ss, name, ',');
    getline(ss, quantity, ',');
    getline(ss, price, ',');

    return product(stol(id), name, stoi(quantity), stoi(price));
}