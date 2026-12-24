#include <iostream>
#include <algorithm>
using namespace std;

int main()
{
    int a[] = {1, 2, 3};
    do
    {
        cout << '\n';
        for (int i: a)
        {
            cout << i << ' ';
        }
    } while (next_permutation(a, a+3));
    
}