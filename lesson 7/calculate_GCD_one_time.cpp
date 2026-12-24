#include <iostream>
using namespace std;
int main()
{
    long long a, b, count = 0;
    cin>>a>>b;
    while (b > 0)
    {
        int temp = a%b;
        a = b;
        b = temp;
        count++;
    }
    cout<<a<<" "<<count;
    return 0;
}