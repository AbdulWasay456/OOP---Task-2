#include <iostream>
using namespace std;

class Employee {
private:
    string employeeFullName;
    double monthlyIncome;
    double taxRate;   

public:
    void get_data() {
        cout << "Enter employee name: ";
        getline(cin, employeeFullName);

        cout << "Enter monthly salary: ";
        cin >> monthlyIncome;

        taxRate = 2;
    }

    double salary_after_tax() {
        double deductedTax = monthlyIncome * taxRate / 100;
        double netSalary = monthlyIncome - deductedTax;
        return netSalary;
    }

    void update_tax_percentage(double updatedRate) {
        taxRate = updatedRate;
    }

    void display_info() {
        cout << "\nEmployee Name: " << employeeFullName << endl;
        cout << "Gross Salary: Rs. " << monthlyIncome << endl;
        cout << "Applied Tax: " << taxRate << "%" << endl;
        cout << "Net Salary: Rs. "
             << salary_after_tax() << endl;
    }
};

int main() {
    Employee worker;

    worker.get_data();

    cout << "\n--- Salary After 2% Tax ---";
    worker.display_info();

    worker.update_tax_percentage(3);

    cout << "\n--- Salary After 3% Tax ---";
    worker.display_info();

    return 0;
}

