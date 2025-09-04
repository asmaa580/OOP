#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "header.h"

using namespace std;

int main() {
    
    StoreDatabase s;
    s.employeesFile = "employees.txt";
    s.productsFile = "products.txt";

    
    s.loadEmployees();
    s.loadProducts();

    

    
    cout << "Adding employees...\n";
    s.addEmployee(employee(1001, "asmaa@gmail.com", "Asmaa Adel"));
    s.addEmployee(employee(1002, "omar@gmail.com", "Omar Ali"));

    
    cout << "Adding products...\n";
    s.addProduct(product(2001, "Chocolate", 50, 25));
    s.addProduct(product(2002, "Juice", 30, 15));
    s.addProduct(product(2003, "Chips", 40, 10));

    
    cout << "Employees List\n";
    s.listEmployees();

   
    cout << "Products List\n";
    s.listProducts();

    
    cout << "Selling 1 Chocolate.\n";
    s.sellProduct(2001);  

  
    cout << "Products After Selling \n";
    s.listProducts();

    
    s.saveEmployees();
    s.saveProducts();

  cout<<"Check the files";

    return 0;
}
