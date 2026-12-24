#include <iostream>
using namespace std;
int main()
{
    int n;
    do
    {
        cin>>n;
    } 
    while (!((n >= 1)&&(n <= 1000)));
    cout<<(((n+1)*n))/2<<"\n";
    return 0;
}