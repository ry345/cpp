#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int numbers[n];
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        numbers[i] = a;
    }
    int evennum = 0, oddnum = 0;
    for (int i = 0; i < n; i++)
    {
        if (numbers[i] % 2 == 0)
        {
            evennum++;
        }
        else oddnum++;
    }
    cout << evennum << ' ' << oddnum;
}