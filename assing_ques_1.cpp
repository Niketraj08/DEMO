// QUESTION :- 1
//  Print the 0-1 Triangle Pattern.  For n = 5

//  1
//  01
//  101
//  0101
//  10101
#include <iostream>
using namespace std;
int main()
{

    bool val = true;
    int n = 5;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout << val << " ";
            val = !val;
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

//     bool val = true;
//     int n = 5;
//     cout <<"enter your number :";
//     cin>>n;
//     for (int i = 0; i < n; i++)
//     {
//         for (int j = 0; j <= i; j++)
//         {
//             cout << val << " ";
//             val = !val;
//         }
//         cout << endl;
//     }
//     return 0;
// }