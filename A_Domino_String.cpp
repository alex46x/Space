// #include <bits/stdc++.h>
// #include <iostream>
// using namespace std;

// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n;
//         cin >> n;

//         set<char> s;
//         char x;
//         for (int i = 0; i < n; i++)
//         {
//             cin >> x;
//             s.insert(x);
//         }
//         int l = s.size();

//         if (l == 1)
//         {
//             cout << n << endl;
//         }

//         else
//         {
//             cout << l - 1 << endl;
//         }
//     }

//     return 0;
// }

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
        string s;
        cin >> n >> s;

        int ans = 0;
        while (ans < n && s[ans] == s[0])
        {
            ans++;
        }
        cout << ans << "\n";
    }

    return 0;
}