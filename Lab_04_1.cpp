#include <iostream>
#include <cmath>

using namespace std;

int main() {
    int N, i;
    double S;

    cout << "N = ";
    cin >> N;

    // 1. Цикл while
    S = 0;
    i = 1;
    while (i <= N) {
        S += 1.0 / i + sqrt(1 + pow(sin(1.0 * i), 2));
        i++;
    }
    cout << "while:      " << S << endl;

    // 2. Цикл do...while
    S = 0;
    i = 1;
    if (N >= 1) {
        do {
            S += 1.0 / i + sqrt(1 + pow(sin(1.0 * i), 2));
            i++;
        } while (i <= N);
    }
    cout << "do-while:   " << S << endl;

    // 3. Цикл for (i++)
    S = 0;
    for (i = 1; i <= N; i++) {
        S += 1.0 / i + sqrt(1 + pow(sin(1.0 * i), 2));
    }
    cout << "for (i++):  " << S << endl;

    // 4. Цикл for (i--)
    S = 0;
    for (i = N; i >= 1; i--) {
        S += 1.0 / i + sqrt(1 + pow(sin(1.0 * i), 2));
    }
    cout << "for (i--):  " << S << endl;

    return 0;
}