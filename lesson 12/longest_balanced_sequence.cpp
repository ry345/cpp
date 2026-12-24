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
    int maximumbalanced = 0;
    for (int start = 0; start < n-1; start++)
    {
        for (int end = start + 1; end < n; end++)
        {
            int num0 = 0, num1 = 0;
            for (int i = start; i <= end; i++)
            {
                if (arr[i] == 0) num0++;
                else num1++;
            }
            if (num0 == num1)
            {
                if (end - (start - 1) > maximumbalanced) maximumbalanced = end - (start - 1);
            }
        }
    }
    cout << maximumbalanced;
}