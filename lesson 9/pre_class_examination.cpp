#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int f1 = 1;
    int f2 = 2;
    for (int i = 0; i < n-1; i++)
    {
        int temp = f2;
        f2 += f1;
        f1 = temp;
    }
    cout << (f1 * 1.0) / f2;
}