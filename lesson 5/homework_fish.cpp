#include <iostream>
using namespace std;
int main()
{
    int x, n, sum=0;
    do
    {
        cin>>x>>n;
    } 
    while ((1>x || x>7) || (n > 1000000 || n < 0));
    for (int i = 0; i < n; i++)
    {
        if (x >= 1 && x <= 5)
        {
            sum += 250;
        }
        x = (++x)%7;
    }
    cout<<sum<<"\n";
    return 0;
}