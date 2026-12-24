#include <iostream>
using namespace std;
int main()
{
    int n;

    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
    for (size_t i = 0; i < n/2;; i++)
    {
        swap(arr[i], arr[n-1-i]);
    }
    bool first = true;
    for (int i = 0; i < n; i++)
    {
        if (first)
        {
            cout << arr[i];
            first = false;
        }
        else
        {
            cout << ' ' << arr[i];
        }
    }
}