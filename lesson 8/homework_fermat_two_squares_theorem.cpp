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
    int a, b;
    cin >> a >> b;
    for (int i = a; i <= b; i++)
    {
        bool flag = false;
        if (is_prime(i))
        {
            if (i % 4 == 1)
            {
                for (int j = 1; j * j <= i; j++)
                {
                    for (int k = 1; k * k <= i - j * j; k++)
                    {
                        if (k * k == i - j * j)
                        {
                            cout << i << " = " << j << "*" << j << "+" << k << "*" << k << "\n";
                            flag = true;
                            break;
                        }
                    }
                    if (flag)
                    {
                        break;
                    }
                }
            }
            else
            {
                cout << i << " is divided 4 with remainder 3\n";
            }
        }
    }
    return 0;
}