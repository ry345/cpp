#include <iostream>
using namespace std;
int main()
{
    int year, today;
    short count = 0;
    cin >> year >> today;
    for (int i = year; i < year + 10000000; i++)
    {
        if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0))
        {
            count += 366;       
        }
        else
        {
            count += 365;
        }
        count %= 7;
    }
    
    cout << (today + count) % 7;
}