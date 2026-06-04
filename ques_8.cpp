// QUESTION :-8
// Print floyd's triangle (just like ):-
// 1
// 2 3
// 4 5 6
// 7 8 9 10
#include <iostream>
using namespace std;
int main()
{
    int n = 4;
    int num = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << num++ << ' ';
        }
        cout << endl;
    }
    return 0;
}
// choise your number and print the pattern :-
// #include <iostream>
// using namespace std;
// int main()
// {
//     int n;
//     int num = 1;
//     cout<<"enter your number : ";
//     cin>>n;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= i; j++)
//         {
//             cout << num++ << ' ';
//         }
//         cout << endl;
//     }
//     return 0;
// }