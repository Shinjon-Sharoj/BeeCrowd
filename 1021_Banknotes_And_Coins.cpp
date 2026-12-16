#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double N;
    cin >> N;
    int notas = (int)N;
    int moedas = round((N - notas) * 100);
    int notes[] = {100, 50, 20, 10, 5, 2};
    int coins[] = {100, 50, 25, 10, 5, 1};
    cout << "NOTAS:" << endl;
    for (int i = 0; i < 6; i++) {
        cout << notas / notes[i] << " nota(s) de R$ "
             << fixed << setprecision(2) << (double)notes[i] << endl;
        notas %= notes[i];
    }
    moedas += notas * 100;
    cout << "MOEDAS:" << endl;
    for (int i = 0; i < 6; i++) {
        cout << moedas / coins[i] << " moeda(s) de R$ "
             << fixed << setprecision(2) << (double)coins[i] / 100 << endl;
        moedas %= coins[i];
    }

    return 0;
}
