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
    bool FLAG = true;
    for (int i = 0; i < n; i++)
    {
        if (flag)
        {
            if (i == 0)
            {
                if (k <= arr[i]) 
                {
                    if (FLAG)
                    {
                        cout << k;
                        flag = false;
                        FLAG = false;
                    }
                    else cout << ' ' << k;
                }
            }
            else
            {
                if (k <= arr[i] && k >= arr[i-1]) 
                {
                    if (FLAG)
                    {
                        cout << k;
                        flag = false;
                        FLAG = false;
                    }
                    else cout << ' ' << k;
                }
            }
        }
        if (FLAG)
        {
            cout << arr[i];
            FLAG = false;
        }
        else cout << ' ' << arr[i];
    }
}