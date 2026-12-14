#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> v(n);

        for (auto &x : v)
        {
            cin >> x;
        }

        int sum = 0; 
        

        for (int i = 0; i < n; i++) {
            

        }

        int idx = max_element(v.begin(), v.end()) - v.begin();

        // cout << idx;
    }

    return 0;
}
