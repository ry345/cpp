#include <iostream>
using namespace std;
int main()
{
    int a = 1;
    while (!((a % 2 == 1) && (a % 3 == 2) && (a % 4 == 3) && (a % 5 == 4) && (a % 6 == 5) && (a % 7 == 6))) a++;  
    cout << a;
    return 0;
}