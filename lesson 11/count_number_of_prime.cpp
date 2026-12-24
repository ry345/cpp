#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int arr[n];
    for (int i  = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr[i] = a;
    }
    int count = 0;
    for (int i = 0; i <= n-2; i++)
    {
        for (int j = i+1; j <= n-1; j++)
        {
            bool is_prime = true;
            for (int k = 2; k * k <= (arr[i]+arr[j]); k++)
            {
                if ((arr[i]+arr[j]) % k == 0)
                {
                    is_prime = false;
                }
            }
            if (is_prime) 
            {
                count++;
                cout << arr[i] << ' ' << arr[j] << "\n";
            }
        }
    }
    cout<<count;
}