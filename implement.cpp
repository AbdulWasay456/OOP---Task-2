#include "Employee.h"
void Employee::get_data() {
    cout << "Enter employee name: ";
    cin.ignore(); 
    getline(cin, employeeFullName);

    cout << "Enter monthly salary: ";
    cin >> monthlyIncome;

    taxRate = 2;
}

double Employee::salary_after_tax() {
    double deductedTax = monthlyIncome * taxRate / 100;
    double netSalary = monthlyIncome - deductedTax;
    return netSalary;
}

void Employee::update_tax_percentage(double updatedRate) {
    taxRate = updatedRate;
}

void Employee::display_info() {
    cout << "\nEmployee Name: " << employeeFullName << endl;
    cout << "Gross Salary: Rs. " << monthlyIncome << endl;
    cout << "Applied Tax: " << taxRate << "%" << endl;
    cout << "Net Salary: Rs. "
         << salary_after_tax() << endl;
}

