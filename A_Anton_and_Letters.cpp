#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    string s;
    // cin >> s;
    getline(cin, s);

    int siz = s.size();
    // cout << siz;
    set<char> st;
    for (int i = 0; i < siz; i++)
    {
        if (s[i] >= 97 && s[i] <= 122)
        {
            st.insert(s[i]);
            // continue;
        }
    }

    // cout << s;

    // for (auto &x : st)
    // {
    //     cout << x;
    // }

    // int ans = st.size();

    // if (ans == 2)
    // {
    //     cout << ans - 2;
    // }
    // else
    // {

    //     cout << ans - 4;
    // }

    cout << st.size();

    return 0;
}