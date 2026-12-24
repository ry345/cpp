#include <iostream>
using namespace std;
int main()
{
    int n,m;
    cin >> n >> m;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
    int count = 0;
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            /* cout << arr[i] << ' ' << arr[j] << '\n'; */
            if ((arr[i] + arr[j]) / 2.0 == (double) m)
            {
                count++;
            }
        }
    }
    cout << count;
}
