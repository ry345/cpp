#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector <int> primes(n+1, 1);
    for (int i = 2; i*i <= n; i++)
    {
        if (primes[i] == 1)
        {
            for (int j = i + i; j <= n; j+=i)
            {
                primes[j] = 0;
            }
        }
    }
    bool first = true;
    for (int i = 2; i <= n; i++)
    {
        if (primes[i] == 1) 
        {
            if (first)
            {
                cout << i;
                first = false;
            }
            else cout << ' ' << i;
        }
    }
    return 0;
}