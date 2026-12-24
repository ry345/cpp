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
    bool first = true;
    for (int i = 1; i <= n; i++)
    {
        int current = arr[i];
        int count = 0;
        for (int j = 1; j < i; j++)
        {
            if (arr[j] < current) count++;
        }
        if (first) 
        {
            cout << count;
            first = false;
        }
        else
        {
            cout << ' ' << count;
        }
    }
}