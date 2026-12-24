#include <iostream>
#include <utility>
using namespace std;

int main()

{
    int n;
    cin >> n;
    int score[n];
    int arr1[n];
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        score[i] = a;
    }
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        arr1[i] = a;
    }
    for (int i = 0; i < n-1; i++)
    {
        bool flag = true;
        for (int j = 0; j < n-i-1; j++)
        {
            if (arr1[j] < arr1[j+1])
            {
                swap(arr1[j], arr1[j+1]);
                swap(score[j], score[j+1]);
                flag = false;
            }
        }
        if (flag) break;
    }
    int sum = 0;
    for (int i: score)
    
    {
        sum += i;
    }
    for (int i = 0; i < n; i++)
    {
        sum += arr1[i] * i;
    }
    cout << sum;
}