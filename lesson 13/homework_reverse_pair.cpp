#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int arr[n+1];
    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
    int count = 0;
    for (int i = 1; i < n; i++)
    {
        for (int j = i+1; j <= n; j++)
        {
            if (arr[i] > arr[j] && i < j)
            {
                count++;
            }
        }
    }
    cout << count;
}