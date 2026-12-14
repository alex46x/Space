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

        int flg = -1;

        sort(v.begin(), v.end());

        for (int i = 0; i < n; i++)
        {
            if (v[i] % 3 == 0 || v[i] % 3 == 1)
            {
                flg = v[i];
                break;
            }
            // else
            // {
            //     cout << -1 << endl;
            //     break;
            // }
        }

        // if (flg!=-1)
        // {
        //     cout << flg << endl;
        // }

        // else{cout<<}

        cout << flg << endl;

        // cout << v[1];
    }

    return 0;
}

// #include <iostream>
// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     cout << 5 % 3;
//     return 0;
// }