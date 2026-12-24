#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int a, b;
    cin >> a >> b;
    vector <int> mobby(b+1, 0); // 0 prime
    mobby[0] = 1;
    mobby[1] = 1;
    for (int i = 2; i*i <= b; i++)
    {
        if (mobby[i] == 0)
        {
            for (int j = i+i; j <= b; j+=i)
            {
                mobby[j] = 1;
            }
        }
    }
    for (int i = a; i <= b; i++)
    {
        if (mobby[i] == 0)
        {
            int temp = i;
            int number = 0;
            while (temp > 0)
            {
                int digit = temp % 10;
                number = number * 10 + digit;
                temp /= 10;
            }
            if (number == i)
            {
                cout << i <<'\n';
            }
        }
    }
}