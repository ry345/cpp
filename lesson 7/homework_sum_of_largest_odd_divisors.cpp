#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j > 0; j--)
        {
            if ((i % j == 0) && (j % 2 == 1))
            {
                sum += j;
                break;
            }
        }
    }
    cout<<sum;
    return 0;
}