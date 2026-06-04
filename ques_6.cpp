// QUESTION:-6
// Print hollow rectangle pattern :-(just like )
//  * * * * *
//  *       *
//  * * * * *
#include <iostream >
using namespace std;
int main()
{
    int n =4;
    
    for (int i = 1; i <= n; i++)
    {
        cout << "*";
        for (int j = 0; j <= n - 1; j++)
        {
            if (i == 1 || i == n)
            {
                cout << "*";
            }
            else
            {
                cout << " ";
            }
        }

        cout << "* " << endl;
    }

    return 0;
}

// choise your number and print the pattern :-

// #include <iostream >
// using namespace std;
// int main()
// {
//     int n;
//     cout << " Enter your number :";
//     cin>>n ;
//     for (int i = 1; i <= n; i++)
//     {
//         cout << "*";
//         for (int j = 0; j <= n - 1; j++)
//         {
//             if (i == 1 || i == n)
//             {
//                 cout << "*";
//             }
//             else
//             {
//                 cout << " ";
//             }
//         }

//         cout << "* " << endl;
//     }

//     return 0;
// }