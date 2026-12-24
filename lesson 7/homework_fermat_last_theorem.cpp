#include <iostream>
using namespace std;
int main()
{
    int m, a, b, c;
    cin>>m;
    bool flag = false;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= m; j++)
        {
            for (int k = 1; k <= m; k++)
            {
                if (i*i*i + j*j*j == k*k*k)
                {
                    flag = true;
                    a = i;
                    b = j;
                    c = k;
                }
            }
        }
    }
    if (!flag)
    {
        cout<<"yes";
    }
    else
    {
        cout<<a<<' '<<b<<' '<<c;
    }
    
}