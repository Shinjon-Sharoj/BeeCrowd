#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double salary, tax = 0.0;
    cin >> salary;

    if (salary <= 2000.00) {
        cout << "Isento" << endl;
    }
    else {
        if (salary > 2000.00) {
            tax += (min(salary, 3000.00) - 2000.00) * 0.08;
        }

        if (salary > 3000.00) {
            tax += (min(salary, 4500.00) - 3000.00) * 0.18;
        }

        if (salary > 4500.00) {
            tax += (salary - 4500.00) * 0.28;
        }

        cout << fixed << setprecision(2);
        cout << "R$ " << tax << endl;
    }

    return 0;
}