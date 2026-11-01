#include <cmath>
#include <iostream>
using namespace std;

double f(double x)
{
    return x * x * x - x - 2;
}

double df(double x)
{
    return 3 * x * x - 1;
}

int main()
{
    double x0, x1;

    cout << "Enter Initial Guess: ";
    cin >> x0;

    do
    {
        x1 = x0 - f(x0) / df(x0);

        cout << "x = " << x1 << endl;

        if (fabs(x1 - x0) < 0.0001)
            break;

        x0 = x1;

    } while (true);

    cout << "Root = " << x1 << endl;

    return 0;
}