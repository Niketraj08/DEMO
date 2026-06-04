// Question 2 : Print the Rhombus Pattern.
//   Fo r n = 5
//       *****
//      *****
//     *****
//    *****
//   *****
#include <iostream>
using namespace std;
int main()
{
    // Rhombus Pattern
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        // spaces
        for (int j = 0; j <= n - i - 1; j++)
        {
            cout << " ";
        }
        // stars
        for (int j = 0; j < n; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
    return 0;
}

// choise your number and print the pattern

// #include <iostream >
// using namespace std;
// int main()
// {
//     int n;
//     cout << "Enter the how many number are print :";
//     cin >> n;
//     for (int i = 0; i < n; i++)
//     {
//         // spaces
//         for (int j = 0; j <= n - i - 1; j++)
//         {
//             cout << " ";
//         }
//         // stars
//         for (int j = 0; j < n; j++)
//         {
//             cout << "*";
//         }
//         cout << endl;
//     }
//     return 0;
// }