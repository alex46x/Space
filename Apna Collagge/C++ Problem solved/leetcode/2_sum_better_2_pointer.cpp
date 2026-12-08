#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main()
{
    int arr[] = {5, 2, 11, 7, 15};
    int tar = 9;
    int sum = 0;
    int start = 0;
    int end = size(arr);

    sort(arr, arr + end);
    while (start < end)
    {
        sum = arr[start] + arr[end];
        if (sum == tar)
        {
            cout << "Target found " << arr[start] << " " << arr[end];
            break;
        }
        else if (sum < tar)
        {
            start++;
        }
        else if (sum > tar)
        {
            end--;
        }

        else
        {
            cout << "Not found target ";
        }
    }

    return 0;
}