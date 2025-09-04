#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Record
{
public:
  virtual long getid() const = 0;
  virtual string lineRepresentation() const = 0;
  virtual void printInfo() const = 0;

  virtual ~Record() {}
};

class employee : public Record
{
public:
  long id;
  string name;
  string email;

  employee(long id, string name, string email);
  long getid() const;
  string lineRepresentation() const;
  void printInfo() const;
  employee fromString(string lineofemployee);
};

class product : public Record
{
public:
  long productId;
  string productName;
  int quantity;
  int price;

public:
  product(long productID, string productName, int quantity, int price);

  long getid() const;
  string lineRepresentation() const;
  void printInfo() const;

  void sellOne();
  void restock();
  product fromString(string lineofproduct);
};

class StoreDatabase
{
public:
  vector<employee> employees;
  vector<product> products;
  string employeesFile = "employees.txt";
  string productsFile = "products.txt";

  void loadEmployees();
  void loadProducts();
  void saveEmployees();
  void saveProducts();
  void addEmployee(employee e);
  void addProduct(product p);
  void listEmployees();
  void listProducts();
  void sellProduct(long productId);
};
