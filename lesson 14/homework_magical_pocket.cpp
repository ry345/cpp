#include <iostream>
#include <cmath>
#include <cstring>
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
    int count = 0; 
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
            int sum = 0;
            for (int j = 0; j < n; j++)
            {
                if (binary[j] == 1)
                {
                    sum += magic_pocket[j];
                }
            }
            if (sum == 40) count++;
        }
    }
    cout << count;
    return 0;
}