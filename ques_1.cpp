// QUESTION:-1
// Nested loop concept ______ pattern
// Write a program a pattern in this form:-
//  1 1 1 1
//  2 2 2 2
//  3 3 3 3
//  4 4 4 4
#include <iostream >
using namespace std;
int main()
{

    for (int i = 1; i <= 4; i++)

    {
        for (int j = 1; j <= 4; j++)
        {
            cout << i << " ";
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
//     for (int i = 1; i <= n; i++)

//     {
//         for (int j = 1; j <= n; j++)
//         {
//             cout << i << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }