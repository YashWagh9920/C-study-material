#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "enter a number:- ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j < i; j++)
        {
            cout << " " << " ";
        }

        for (int k = n; k >= i; k--)
        {
            cout << i << " ";
        }
        cout << endl;
    }

    cout<<endl;
    cout<<endl;

    for (int i = 1; i <= n; i++)
    {
        for (int j = n; j > i; j--)
        {
            cout << " " << " ";
        }

        for (int k = 1; k <= i; k++)
        {
            cout << i << " ";
        }
        cout << endl;
    }
}