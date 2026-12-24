#include <iostream>
#include <iomanip>
using namespace std;
float calculateRoses(int N)
{
    return 100*(((2*N+3)*1.0)/(N*N));
}
int main()
{
    int N;
    cin>>N;
    if ((N%2==0)||N<5||N>99)
    {
        return 1;
    }
    cout<<fixed<<setprecision(1)<<calculateRoses(N)<<"%"<<"\n";
    return 0;
}