#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    double x, xp, xk, dx, A, B, y;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(7) << "x" << "   |"
        << setw(12) << "y" << "   |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk) {
        A = x * x / (2.1 + sin(fabs(x)));

        // B - залежить від діапазону x
        if (x <= -5)
            B = 1.0 / tan(exp(x));
        else if (x > -5 && x < 0)
            B = 2 - (pow(x, 3) / (fabs(x) + 1));
        else 
            B = log(sqrt(fabs(x) - (x * x) / 2.0));

        y = A + B;

        cout << "|" << setw(7) << setprecision(2) << x
            << "   |" << setw(12) << setprecision(3) << y
            << "   |" << endl;

        x += dx;
    }

    cout << "---------------------------" << endl;
    return 0;
}
