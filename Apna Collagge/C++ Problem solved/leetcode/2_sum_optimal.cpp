#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    vector<int> arr = {5, 2, 11, 7, 15};
    int n = arr.size();
    int tar = 9;
    unordered_map<int, int> m;
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        int first = arr[i];
        int sec = tar - first;

        if (m.find(sec) != m.end())
        {
            ans.push_back(i);
            ans.push_back(m[sec]);
            break;
        }
        m[first] = i;
    }

    for (auto x : ans)
    {
        cout << x << " ";
    }

    return 0;
}