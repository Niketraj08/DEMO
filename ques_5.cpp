// QUESTION:- 5
// Print char pyramid pattern :- just lik
// A
// B C
// D E F
// G H I J

#include <iostream >
using namespace std;
int main()
{
    int n = 4;
    char ch = 'A';
    //  cout << "enter your number :";
    //  cin >>n ;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << ch++ << " ";
        }
        cout << endl;
    }
    return 0;
}