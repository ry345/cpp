#include <iostream>
#include <cstddef>
using namespace std;

int main()
{
    int arr[] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0};
    long long n;
    cin >> n;
    int startpos = 10;
    int endpos;
    for (int i = 1; i <= n; i++)
    {
        startpos += i;
        startpos %= 10;
        if (startpos == 0) startpos = 10;
        arr[startpos] = 1; //fox
    }
    endpos = startpos;
    bool first = true;
    for (int i = 1; i <= 10; i++)
    {
        if (arr[i] == 0)
        {
            if (first)
            {
                cout << i;
                first = false;
            }
            else cout << ' ' << i;
        }
         
    }
    cout << '\n' << endpos;
}