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
    double x, x_end, dx, y;
    int n = 1;

    cin >> x >> x_end >> dx;

    if (dx == 0)
        return 0;

    cout << "N\tx\ty" << endl;

start:
    if ((dx > 0 && x > x_end) || (dx < 0 && x < x_end))
        goto finish;

    y = f(x);
    cout << n << "\t" << x << "\t" << y << endl;

    x += dx;
    ++n;
    goto start;

finish:
    return 0;
}
