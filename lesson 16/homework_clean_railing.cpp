#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    int arr[n+1] = {0};
    for (int i = 0; i < m; i++)
    {
        int a, b;
        cin >> a >> b;
        for (int j = a; j <= b; j++)
        {
            if (arr[j] == 0)
            {
                arr[j] = 1;
            }
        }
    }
    int count = 0;
    for (int i = 1; i <= n; i++)
    {
        if (arr[i] == 1)
        {
            count++;
        }
    }
    cout << count;
}