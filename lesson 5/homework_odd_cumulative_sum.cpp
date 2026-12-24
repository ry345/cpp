#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    do
    {
        cout<<"Enter a positive odd number: ";
        cin>>n;
    } 
    while (n < 0 || !(n % 2 == 1));
    for (int i = 1; i<=n; i+=2)
    {
        sum += i;
    }
    cout<<sum<<"\n";
    return 0;
}