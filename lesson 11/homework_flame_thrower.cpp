#include <iostream>
using namespace std ;
int main()
{
    int n, k;
    cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        int a; 
        cin >> a;
        arr[i] = a;
    }
    int maxvalue = 0;
    for (int i = 0; i <= n-k; i++)
    {
        int sum = 0;
        for (int j = i; j < i+k; j++)
        {
            sum += arr[j];
            
            
        }
        if (sum > maxvalue) maxvalue = sum;
    }
    cout<<maxvalue;
}