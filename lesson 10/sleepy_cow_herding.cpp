#include <iostream>
#include <algorithm>
using namespace std;
int main()
{
    int a, b, c;
    cin >> a >> b >> c;
    if (a == c - 2)
    {
        cout << "0\n0";
    }
    else if ((b - a == 2) || (c - b == 2))
    {
        cout << "1\n";
        cout << max((b - a), (c - b)) - 1;
    }
    else
    {
        cout << "2\n";
        cout << max((b - a), (c - b)) - 1;
    }
}