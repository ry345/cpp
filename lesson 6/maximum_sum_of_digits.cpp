#include <iostream>
using namespace std;
int main()
{
    int s;
    cin>>s;
    int a, b, sum, max = 0;
    for (int i=1; i<=s/2; i++)
    {
        int sum = 0;
        a = i;
        b = s-a;
        while (a>0)
        {
            sum += a%10;
            a/= 10;
        }
        while (b>0)
        {
            sum += b%10;
            b/= 10;
        }
        if (sum > max)
        {
            max = sum;
        }
    }
    cout<<max;
    return 0;
}