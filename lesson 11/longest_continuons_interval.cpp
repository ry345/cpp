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
    int maxvalue = 0;
    for (int i = 0; i <= n-2; i++)
    {
        for (int j = i+1; j <= n-1; j++)
        {
            bool condition = true;
            for (int k = i; k <= j; k++)
            {
                if (arr[k] <= 5) condition = false;
            }
            if (condition && (j-i+1) > maxvalue) maxvalue = j-i+1;
        }
    }
    cout << maxvalue;
}