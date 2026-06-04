// QUESTION:- 3
// Print ihe inverted star print (reverve):- just like
// * * * *
// * * *
// * *
// * 
#include <iostream >
using namespace std;
int main()
{
    int n = 4;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= (n - i + 1); j++)
        {
            cout << "* ";
        }
        cout << endl;
    }
    return 0;
}
//  choise your number and print the pattern :-

// #include <iostream >
// using namespace std;
// int main()
// {
//     int n ;
//     cout<<"enter your number :";
//     cin>>n;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= (n - i + 1); j++)
//         {
//             cout << "* ";
//         }
//         cout << endl;
//     }
//     return 0;
// }