#include <iostream> 
#include <string>
#include <vector>
#include <sstream>
#include "header.h"
#include <fstream>

using namespace std;


void StoreDatabase ::loadEmployees()
{
    ifstream file("employees.txt");
    if (!file)
    cout<<"Error in finding th file "<<endl;
    else
    {
    string line;
    while( getline(file,line) )
    {
        employee temp(0,""," ");
        employee e=temp.fromString(line);
        employees.push_back(e);
    }
    }

    file.close();
    
}

void StoreDatabase :: loadProducts()
{
  ifstream file("Products.txt");
  if(!file)
  cout<<"Error finding the error"<<endl;
  else
  {
    string line;
    while(getline(file,line))
    {
        product temp(0," ",0,0);
        product p=temp.fromString(line);
        products.push_back(p);
    }
  }
}


void StoreDatabase::saveEmployees()
{
  ofstream file("employees.txt");
  if(!file)
  cout<<"Error finding the file"<<endl;
  else
  {
    for(int i=0;i<employees.size();i++)
    {
        file<<employees[i].lineRepresentation()<<endl;

    }
    file.close();
  }
}

void StoreDatabase::saveProducts()
{
    ofstream file("Products.txt");
    if(!file)
    cout<<"Error finding the file"<<endl;
    else
    {
        for(int i=0;i<products.size();i++)
        {
            file<<products[i].lineRepresentation();
        }
        file.close();
    }
}

void StoreDatabase::addEmployee(employee e)
{
    employees.push_back(e);
}

void StoreDatabase::addProduct(product p)
{
    products.push_back(p);
}

void StoreDatabase ::listEmployees()
{
    for (int i=0;i<employees.size();i++)
    {
        employees[i].printInfo();
        cout<<endl;
    }
}

void StoreDatabase :: listProducts()
{
    for(int i=0;i<products.size();i++)
    {
        products[i].printInfo();
        cout<<endl;
    }
}

void StoreDatabase::sellProduct(long productId) {
    for (auto& p : products) {
        if (p.getid() == productId) {
            p.sellOne();
            saveProducts();
            return;
        }
    }
    cout << "Product not found!\n";
}



