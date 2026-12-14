#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    string s;
    cin >> s;
    int flg = 0;

    for (auto &x : s)
    {
        if (x == 'H' || x == 'Q' || x == '9')
        {
            flg = 1;
            break;
        }
    }

    if (flg)
    {
        cout << "YES";
    }

    else
    {
        cout << "NO";
    }

    return 0;
}