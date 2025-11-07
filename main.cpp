/*----------------------PROGRAMMER INFORMATION-----------------------
 Program Title : Employee Listing;
 
 Name: Nishma Reddy
 Maticulation Number: J24042658
 Subject Code: CSC206
 Subject Name: Programming in C++
 Date: 06/11/2025
 ---------------------------------------------------------------------*/
#include "Employee.hpp" //including the header file
using namespace std;

int main() {
    Employee e1("Susan Meyers", 47899, "Accounting", "Vice President"); //creating and object e1 and setting employee 1 details
    Employee e2("Mark Jones", 39119, "IT", "Programmer"); //creating and object e2 and setting employee 2 details
    Employee e3("Joy Rogers", 81774, "Manufacturing", "Engineer");//creating and object e3 and setting employee 3 details

    //setting equal space to make the output cleaner
    cout << left << setw(16) << "Name"
         << setw(16) << "ID Number"
         << setw(16) << "Department"
         << setw(16) << "Position" << endl;
    cout<<"-------------------------------------------------------------------------------"<<endl;
    e1.displayInfo();//display employee 1 info
    e2.displayInfo();//display employee 2 info
    e3.displayInfo();//display employee 3 info
    cout<<"-------------------------------------------------------------------------------"<<endl;
    return 0;
}
/*
 ---------------------------------REFERENCES---------------------------
 REFERENCES:
 https://www.geeksforgeeks.org/cpp/c-plus-plus/
 https://www.w3schools.com/cpp/cpp_function_reference.asp
 
 */
