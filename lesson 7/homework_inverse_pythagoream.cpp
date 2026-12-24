#include <iostream>
using namespace std;
int main()
{
    int n, m, count=0;
    cin>>n>>m;
    for (long long a = 1; a < m-3; a++)
    {
        for (long long  b = 2; b < a; b++)
        {
            for (long long c = 1; c < b; c++)
            {
                if ((a >b)&&(b>c)&&(a+b+c < m)&&(n<(a+b+c)))
                {
                    if (c*c*(b*b+a*a) == a*a*b*b)
                    {
                        count++;
                    }
                }
            }
        }
        
    }
    cout<<count;
    return 0;
}