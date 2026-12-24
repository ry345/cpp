#include <iostream>
using namespace std;
int main()
{
    long long f1 = 1;
    long long f2 = 1;
    int n;
    cin>>n;
    cout<<f1+f2<<"\n";
    for (int i = 3; i < n; i++)
    {
        long long temp = f2;
        f2 = f1 + f2;
        f1 = temp;
        cout<<f1+f2<<"\n";
    }
}