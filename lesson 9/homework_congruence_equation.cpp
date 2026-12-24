#include <iostream>
using namespace std;
int main()
{
    int a, b, x = 1;
    cin >> a >> b;
    while ((a * x) % b != 1)
    {
        x++;
    }
    cout << x;
}