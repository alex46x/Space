#include <bits/stdc++.h>
#include <iostream>
using namespace std;

class Solution
{
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>> &grid)
    {
        vector<int> ans;
        unordered_set<int> s;
        int n = grid.size();
        int a, b;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (s.find(grid[i][j]) != s.end())
                {
                    a = grid[i][j];
                }
            }
        }
    }
};

int main()
{

    vector<vector<int>> grid = {{9, 1, 7}, {8, 9, 2}, {3, 4, 6}};
    Solution sol;

    vector<int> ans = sol.findMissingAndRepeatedValues(grid);

    cout << ans[0] << " " << ans[1] << endl;

    return 0;
}