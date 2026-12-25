#include <iostream>
using namespace std;

int main()
{
    int n, k;
    int arr[n];
    cin >> n >> k;
    for (int i = 0; i < n; i++)
    {
        int a; 
        cin >> a;
        arr[i] = a;
    }
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        if (flag)
        {
            if (i == 0)
            {
                if (k <= arr[i]) 
                {
                    cout << k;
                    flag = false;
                }
            }
            else
            {
                if (k <= arr[i] && k >= arr[i-1]) 
                {
                    cout << k;
                    flag = false;
                }
            }
        }
        cout << arr[i];
    }
}