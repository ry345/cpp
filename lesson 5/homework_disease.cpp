#include <iostream>
using namespace std;
int main()
{
    int x, n, chickens = 1;
    cin>>x>>n;
    for (int i = 0; i < n; i++)
    {
        chickens = chickens + chickens * x;
    }
    cout<<chickens<<"\n";
    return 0;
}