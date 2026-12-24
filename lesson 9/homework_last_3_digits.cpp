#include <iostream>
using namespace std;
int main()
{
    int a, b, num = 1;
    cin >> a >> b;
    for (int i = 0; i < b; i++)
    {
        num *= a;
        num %= 1000;
    }
    cout << num;
}