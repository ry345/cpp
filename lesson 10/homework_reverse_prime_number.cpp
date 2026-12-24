#include <iostream>
using namespace std;
bool is_prime(int number)
{
    bool isPrime = true;
    for (int i = 2; i*i<=number; i++)
    {
        if(number % i == 0) isPrime = false;
    }
    return isPrime;
}
int main()
{
    int m, n;
    cin >> m >> n;
    bool first = true;
    for (int i = m; i <= n; i++)
    {
        int reversed = 0;
        int temp = i;
        while (temp > 0)
        {
            reversed = reversed * 10 + temp % 10;
            temp /= 10;
        }
        if (is_prime(i) && is_prime(reversed))
        {
            if (first) 
            {
                cout<<i; 
                first = false;
            }
            else cout << " " << i;
        }

    }
    return 0;
}