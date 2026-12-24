#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long x;
    long long y;
    cin>>x;
    if (0 <= x && x < 5)
    {
        y = x + 3;
    }
    else if (5 <= x && x < 10)
    {
        y = 4 + (x-3)*(x-3);
    }
    else 
    {
        y = 10*x+3;
    }
    cout << y << endl;
    return 0;
}