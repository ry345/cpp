#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int count = 0;
    for (int i = 2; i <= n/2; i++)
    {
        if (n%i == 0)
        {
            count++;
        }
    }
    cout << count + 2;
}