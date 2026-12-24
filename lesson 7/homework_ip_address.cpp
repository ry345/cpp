#include <iostream>
using namespace std;
int convert(int n)
{
    int pow10 =1;
    int reversed=0;
    int temp = n;
    while (temp > 0)
    {
        reversed = reversed + (temp % 2 )*pow10;
        temp /= 2;
        pow10 *= 10;
    }
    return reversed;
}
int main()
{
    int a, b, c, d;
    cin>>a>>b>>c>>d;
    cout<<convert(a)<<"\n";
    cout<<convert(b)<<"\n";
    cout<<convert(c)<<"\n";
    cout<<convert(d);
    return 0;
}