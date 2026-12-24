#include <iostream>
using namespace std;
int main()
{
    int a, n;
    cin >> a >> n;
    long long sum = 0;
    for (int i = 1; i <= n; i++)
    {
        long long pow10 = 1;
        for (int j = 0; j < i; j++)
        {
            sum += a * pow10;
            pow10 *= 10;
        }
    }
    cout << sum;
    return 0;
}