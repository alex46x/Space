#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    int a1 = (a + b) * c;
    int a2 = a * b * c;
    int a3 = a * (b + c);
    int a4 = a + b + c;

    // int mx1 = max(a1, a2);
    // cout << max(mx1, max(a3, a4));

    cout << max({a1, a2, a3, a4});

    // cout << (a + b) * c;
    return 0;
}