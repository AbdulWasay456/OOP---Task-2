#ifndef EMPLOYEE_H
#define EMPLOYEE_H

#include <iostream>
using namespace std;

class Employee {
private:
    string employeeFullName;
    double monthlyIncome;
    double taxRate;  // in percentage

public:
    void get_data();
    double salary_after_tax();
    void update_tax_percentage(double updatedRate);
    void display_info();
};

#endif

