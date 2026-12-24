#include <iostream>
#include <utility>
using namespace std;

void reverse(int start, int stop, int array[])
{
    int starttemp = start, stoptemp = stop;
    for (int i = 0; i < (stop-(start - 1))/2; i++)
    {
        swap(array[starttemp], array[stoptemp]);
        starttemp++;
        stoptemp--;
    }
}
int main()
{
    int n,  k, a, b, c, d;
    cin >> n>>k;
    cin >> a >> b;
    cin >> c >> d;
    int arr[n];
    for (int i = 1; i <= n; i++)
    {
        arr[i-1] = i;
    }
    for (int i = 0; i < k; i++)
    {
        reverse(a, b, arr);
        reverse(c, d, arr);
    }
    bool first = true;
    for (int i = 0; i < n; i++)
    {
        if (first) 
        {
            cout<<arr[i];
            first = false;
        }
        else cout<<' '<<arr[i];
    }
}