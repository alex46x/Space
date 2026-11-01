#include <cmath>
#include <iostream>
using namespace std;

double f(double x)
{
    return x * x * x - x - 2;
}

int main()
{
    double a = 1, b = 2, c;

    while (fabs(b - a) > 0.0001)
    {
        c = (a + b) / 2;

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;
    }

    cout << "Root = " << c << endl;

    return 0;
}