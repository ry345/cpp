#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector <int> arr(1000001, 0);
    for (int i = 0; i < n; i++)
    {
        int a; 
        cin >> a;
        arr[a] ++;
    }
    for (int i = 1; i < 1000001; i++)
    {
        if (arr[i] != 0)
        {
            cout << i << ' ' << arr[i] << "\n";
        }
    }
}