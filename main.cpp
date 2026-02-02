#include "Employee.h"

int main() {
    Employee emp1, emp2, emp3;

    cout << "\n=== Enter details for Employee 1 ===\n";
    emp1.get_data();

    cout << "\n=== Enter details for Employee 2 ===\n";
    emp2.get_data();

    cout << "\n=== Enter details for Employee 3 ===\n";
    emp3.get_data();

    cout << "\n=== Initial Salary Details (After 2% Tax) ===\n";
    emp1.display_info();
    emp2.display_info();
    emp3.display_info();

    cout << "\n=== Updating Tax to 3% ===\n";
    emp1.update_tax_percentage(3);
    emp2.update_tax_percentage(3);
    emp3.update_tax_percentage(3);

    cout << "\n=== Salary Details After 3% Tax ===\n";
    emp1.display_info();
    emp2.display_info();
    emp3.display_info();

    return 0;
}

