#include <iostream>
using namespace std;
bool is_prime(int n)
{
    bool isPrime = true;
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            isPrime = false;
        }
    }
    return isPrime;
}
int main()
{
    int a, b, count = 0;
    cin >> a >> b;
    for (int i = a; i < b; i++)
    {
        if (is_prime(i * (i + 1) - 1))
        {
            count++;
        }
    }
    cout << count;
}