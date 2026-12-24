#include <iostream>
using namespace std;
int main()
{
    int m, n;
    cin >> m >>n;
    int arr[m];
    for (int i = 0; i < m; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
    size_t count = 0;
    for (int i = 0; i < m-1; i++)
    {
        for (int j = i + 1; j < m; j++)
        {
            if (arr[i] + arr[j] == n+1)
            {
                count++;
            }
        }
    }
    cout << count;
}