#include <iostream>
#include <cmath>
#include <limits>
using namespace std;

int main()
{
    int n; 
    cin >> n; 
    int magic_pocket[n]; 
    for (int i = 0; i < n; i++)
    {   
        int a; 
        cin >> a; 
        magic_pocket[i] = a;
    } 
    int power = pow(2, n)-1; 
    int binary[n]; 
    memset(binary, 0, sizeof(binary));
    int max_integer = INT_MIN;
    for (int i = 0; i <= power; i++)
    {
        int temp = i;
        for (int j = n-1; j >= 0; j--)
        {
            binary[j] = temp % 2;
            temp /= 2;
        }
        bool adjacent = false;
        for (int j = 0; j < n-1; j++)
        {
            if (binary[j] == 1 && binary[j+1] == 1)
            {
                adjacent = true;
            }
        }
        if (!adjacent)
        {
            int sum = 0;
            for (int j = 0; j < n; j++)
            {
                if (binary[j] == 1)
                {
                    sum += magic_pocket[j];
                }
            }
            if (sum > max_integer) max_integer = sum;;
        }
    }
    cout << max_integer;
    return 0;
}
