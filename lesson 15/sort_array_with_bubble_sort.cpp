#include <iostream>
#include <utility>
using namespace std;
int main()
{
    long long n;
    cin >> n;
    long long arr[n];
    /*
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
        */
    for (long long i = 0; i < n-1; i++)
    {
        bool flag = true;
        for (long long j = 0; j < n-i-1; j++)
        {
            if (arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);
                flag = false;
            }
        }
        if (flag) break;
    }
    bool first = true;
    for (long long i: arr)
    {
        if (first)
        {
            cout << i;
            first = false;
        }
        else cout << ' ' << i;
    }
    return 0;
}