#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    int sum = 0;
    int arr[] = {5, 2, 11, 7, 15};
    for (int i = 0; i < 5; i++)
    {
        for (int j = i + 1; j < 5; j++)
        {
            sum = arr[i] + arr[j];
            if (sum == 9)
            {
                cout << "Target find " << arr[i] << " " << arr[j];
            }
        }
    }

    return 0;
}