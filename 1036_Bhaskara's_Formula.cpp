#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

int main() {
    double A, B, C;
    cin >> A >> B >> C;

    double formula = (B * B) - (4 * A * C);
    if (A == 0 || formula < 0) 
    {
        cout << "Impossivel calcular" << endl;
    } 
    else 
    {
        double R1 = (-B + sqrt(formula)) / (2 * A);
        double R2 = (-B - sqrt(formula)) / (2 * A);

        cout << fixed << setprecision(5);
        cout << "R1 = " << R1 << endl;
        cout << "R2 = " << R2 << endl;
    }

    return 0;
}