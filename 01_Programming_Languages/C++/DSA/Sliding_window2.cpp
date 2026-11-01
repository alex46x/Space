#include <iostream>

int main()
{

    // Image

    int image_width = 256;
    int image_height = 256;

    // Render

    std::cout << "P3\n"
              << image_width << ' ' << image_height << "\n255\n";

    for (int j = 0; j < image_height; j++)
    {
        for (int i = 0; i < image_width; i++)
        {
            auto r = double(i) / (image_width - 1);
            auto g = double(j) / (image_height - 1);
            auto b = 0.0;

            int ir = int(255.999 * r);
            int ig = int(255.999 * g);
            int ib = int(255.999 * b);

            std::cout << ir << ' ' << ig << ' ' << ib << '\n';
        }
    }
}

// #include <bits/stdc++.h>
// #include <iostream>
// using namespace std;

// int Binary_search(int n, vector<int> v, int t)
// {
//     int l = 0;
//     int h = n;
//     while (h < l)
//     {
//         int m = l + (h - l) / 2;
//         if (v[m] == t)
//         {
//             return m;
//         }

//         else if (m > t)
//         {
//             h = m - 1;
//         }

//         else if (m < t)
//         {
//             l = m + 1;
//         }

//         else
//         {
//             return -1;
//         }
//     }
// }

// int main()
// {
//     int n;
//     cout << "Enter your n : ";

//     cin >> n;
//     vector<int> v(n);
//     for (int &x : v)
//     {
//         cin >> x;
//     }
//     int t;
//     cout << "Enter your target : ";
//     cin >> t;

//     cout << "Target is " << Binary_search(n, v, t);
//     // for (int &x : v)
//     // {
//     //     cout << x << " ";
//     // }
//     return 0;
// }