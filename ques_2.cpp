// QUESTION :- 2
//  print star pattern  juat like a :-
//  * 
//  * * 
//  * * * 
//  * * * *
#include <iostream >
using namespace std;
int main()
{
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "* ";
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
//     int n ;
//     cout<<"enter your number the print the pattern :";
//     cin>> n ;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }