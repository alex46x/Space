#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];

    for (auto &x : a)
    {
        cin >> x;
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i] == 0)
        {
            a[i] = a[i + 1];
            
        }
    }

    for (auto &x : a)
    {
        cout << x;
    }

    return 0;
}