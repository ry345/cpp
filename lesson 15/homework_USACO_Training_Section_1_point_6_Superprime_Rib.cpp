#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main()
{
    int n; 
    cin >> n;
    vector <int> mobby(pow(10, n), 0); // 0 prime
    mobby[0] = 1;
    mobby[1] = 1;
    int length = pow(10, n-1);
    int length2 = pow(10, n)-1;
    for (int i = 2; i*i <= length2; i++)
    {
        if (mobby[i] == 0)
        {
            for (int j = i+i; j <= length2; j += i)
            {
                mobby[j] = 1;
            }
        }
    }
    for (int i = length; i <= length2; i++)
    {
        
        if (mobby[i] == 0)
        {
            int temp = i;
            bool flag = true;
            do
            {
                if (mobby[temp] != 0)
                {
                    flag = false;
                    break;
                }
                temp /= 10;
            }
            while (temp > 0);
            if (flag) cout << i << '\n';
        }
    }
}