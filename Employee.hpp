// Employee.hpp
#ifndef EMPLOYEE_HPP
#define EMPLOYEE_HPP

#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
private:
    string name;// to store employee name
    int idNumber;//to store employee id number
    string department;//to store employee department
    string position;//to store employee position

public:
    // Constructors
    Employee(string empName, int empIdNumber, string empDepartment, string empPosition);
    Employee(string empName, int empIdNumber);
    Employee();//empty constructor

    // Mutators (Setters)
    void setName(string newName);// to g=set employee name
    void setIdNumber(int newIdNumber);// to set employee ID number
    void setDepartment(string newDepartment);// to set employee departnment
    void setPosition(string newPosition);//to set employee position

    // Accessors (Getters)
    string getName();// to get employee name
    int getIdNumber();// to get employee number
    string getDepartment();// to get employee departnment
    string getPosition();// to get employee position

    // Display function
    void displayInfo();//to display employee info
};

#endif
