#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector <int> primes(n+1, 0);
    primes[0] = 1;
    primes[1] = 1;
    for (int i = 2; i*i<=n; i++)
    {
        if (primes[i] == 0)
        {
            for (int j = i+i; j <= n; j += i)
            {
                primes[j] = 1;
            }
        }
    }
    int count = 0;
    for (int i = 2; i <= n; i++)
    {
        
        if (primes[i] == 0)
        {
            int temp = i;
            bool isPure = true;
            while (temp > 0)
            {
                int digit = temp % 10;
                if (primes[digit] == 1)
                {
                    isPure = false;
                    break;
                }
                temp /= 10;
            }
            if (isPure)
            {
                count++;
            }
        }
    }
    cout << count;
}