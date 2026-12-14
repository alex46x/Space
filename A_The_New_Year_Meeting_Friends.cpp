#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    vector<int> v(3);
    for (auto &x : v)
    {
        cin >> x;
    }

    sort(v.begin(), v.end());

    int sum = (abs(v[1] - v[0] + abs(v[2] - v[1])));

    cout << sum;
    return 0;
}