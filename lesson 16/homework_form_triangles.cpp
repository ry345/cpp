#include <iostream>
using namespace std;

int main()
{
    int arr[10];
    for (int i = 0; i < 10; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
    int count = 0;
    for (int i = 0; i < 8; i++)
    {
        for (int j = 1; j < 9; j++)
        {
            for (int k = 2; k < 10; k++)
            {
                if (i < j && j < k)
                {
                    int a = arr[i];
                    int b = arr[j];
                    int c = arr[k];
                    if (a + b > c && b + c > a && c + a > b)
                    {
                        count++;
                    }
                }
            }
        }
    }
    cout << count;
}