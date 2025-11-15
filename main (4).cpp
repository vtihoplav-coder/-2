#include <iostream>
#include <cmath>
using namespace std;

double f(double x) {
    if (x <= 0)
        return x * x + 1;
    else if (x < 5)
        return sin(x);
    else
        return x;
}

int main() {
    double x0, x_end, dx;
    cin >> x0 >> x_end >> dx;

    if (dx == 0)
        return 0;

    cout << "N\tx\ty" << endl;
    int n = 1;

    if (dx > 0) {
        for (double x = x0; x <= x_end; x += dx, ++n) {
            double y = f(x);
            cout << n << "\t" << x << "\t" << y << endl;
        }
    } else {
        for (double x = x0; x >= x_end; x += dx, ++n) {
            double y = f(x);
            cout << n << "\t" << x << "\t" << y << endl;
        }
    }

    return 0;
}
