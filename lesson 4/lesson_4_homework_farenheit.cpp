#include <iostream>
using namespace std;
int main()
{
    int c;
    cin>>c;
    if (c<-300||c>300)
    {
        return 1;
    }
    cout<<c*((9*1.0)/5)+32<<"\n";
    return 0;
}