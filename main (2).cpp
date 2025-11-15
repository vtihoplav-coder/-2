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
    double x;
    cin >> x;
    cout << "x = " << x << ", y = " << f(x) << endl;
    return 0;
}
