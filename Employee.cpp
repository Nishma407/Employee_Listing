// Employee.cpp = contains the implementation (definitions) of the Employee class methods.
#include "Employee.hpp"// Includes the class header file to link  definitions.

//constructor with all parameters
Employee::Employee(string empName, int empIdNumber, string empDepartment, string empPosition) {
    name = empName;
    idNumber = empIdNumber;
    department = empDepartment;
    position = empPosition;
}

//constructor with only empployee name and employee parameter, sets departnment and position as 0 by default
Employee::Employee(string empName, int empIdNumber) {
    name = empName;
    idNumber = empIdNumber;
    department = "";
    position = "";
}

// default constructor that sets everything to 0 or empty 
Employee::Employee() {
    name = "";
    idNumber = 0;
    department = "";
    position = "";
}
//  Mutator (Setter) Functions
// These functions modify private member variables.
void Employee::setName(string newName){
    name = newName;
}
void Employee::setIdNumber(int newIdNumber){
    idNumber = newIdNumber;
}
void Employee::setDepartment(string newDepartment){
    department = newDepartment;
}
void Employee::setPosition(string newPosition){
    position = newPosition;
}
//  Accessor (Getter) Functions
// These functions return the values of private member variables.
string Employee::getName(){
    return name;
}
int Employee::getIdNumber(){
    return idNumber;
}
string Employee::getDepartment(){
    return department;
}
string Employee::getPosition(){
    return position;
}
//  Display Function 
// This function prints out the employee's details in a formatted table row.
void Employee::displayInfo() {
    if (idNumber <= 0)
        cout << "Error: Invalid ID Number"<<endl;
    else
        cout << left << setw(16) << name
         << setw(16) << idNumber
         << setw(16) << department
         << setw(16) << position << endl;
}
