#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    int n; 
    cin >> n;
    const int NUMBER = 104724;
    int arr[NUMBER];
    
    memset(arr, 0, sizeof(arr)); //0 prime
    arr[0] = 1;
    arr[1] = 1;
    for (int i = 2; i*i <= NUMBER; i++)
    {
        if (arr[i] == 0)
        {
            for (int j = i+i; j <= NUMBER; j+= i)
            {
                arr[j] = 1;
            }
        }
    }
    int count = 0;
    for (int i = 2; i <= NUMBER; i++)
    {
        if (arr[i] == 0)
        {
            count++;
            if (count == n)
            {
                cout << i;
                return 0;
            }
        }
    }
}