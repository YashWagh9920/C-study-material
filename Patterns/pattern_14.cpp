#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "enter a number:- ";
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        int row = i;
        for (int j = 1; j < i; j++)
        {
            cout << " " << " ";
        }

        for (int k = i; k<=n ; k++)
        {
            cout << row << " ";
            row++;
        }
        cout << endl;
    }

    cout<<endl;
    cout<<endl;

    int row = 1;

     for (int i = 1; i <= n; i++)
    {
        for (int j = n; j > i; j--)
        {
            cout << " " << " ";
        }

        for (int k = 1; k <= i ; k++)
        {
            cout << row << " ";
            row++;
        }
        cout << endl;
    }

}