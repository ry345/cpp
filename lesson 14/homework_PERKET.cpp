#include <iostream>
#include <cmath>
#include <cstring>
#include <limits>
using namespace std;

int main()
{
    int n; 
    cin >> n; 
    int sourness[n];
    int bitterness[n]; 
    for (int i = 0; i < n; i++)
    {   
        int a, b; 
        cin >> a >> b; 
        sourness[i] = a;
        bitterness[i] = b;
    } 
    int mininum_difference = INT_MAX; 
    int power = pow(2, n)-1; 
    int binary[n]; 
    memset(binary, 0, sizeof(binary));
    for (int i = 0; i <= power; i++)
    {
        int temp = i;
        for (int j = n-1; j >= 0; j--)
        {
            binary[j] = temp % 2;
            temp /= 2;
        }
        bool has_1 = false;
        for (int j: binary)
        {
            if (j == 1) has_1 = true;
        }
        if (has_1)
        {

            int sour = 1;
            int bitter = 0;
            for (int j = 0; j < n; j++)
            {
                if (binary[j] == 1)
                {
                    sour *= sourness[j];
                    bitter += bitterness[j];
                }
            }
            int difference = abs(sour - bitter);
            if (difference < mininum_difference) mininum_difference = difference;
        }
    }
    cout << mininum_difference;
    return 0;
}