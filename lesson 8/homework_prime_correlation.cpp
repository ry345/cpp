#include <iostream>
#include <algorithm>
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
    int a, b;
    cin >> a >> b;
    int bigger_number = max(a, b);
    int smaller_number = a + b - max(a, b);
    if (bigger_number % smaller_number == 0)
    {
        if (is_prime(bigger_number / smaller_number))
        {
            cout << "Yes";
            return 0;
        }
        cout << "No";
        return 0;
    }
    else
    {
        cout << "No";
        return 0;
    }
}
