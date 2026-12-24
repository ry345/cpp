#include <iostream>
using namespace std;
int main()
{
    int month, year, day, count = 0;
    cin >> year >> month >> day;
    for (int i = 1; i < month; i++)
    {
        if (i == 2)
        {
            if (((year % 4 == 0) && (year % 100 != 0)) || (year % 400 == 0)) count += 29;
            else count += 28;
        }
        else if (i == 1 || i == 3 || i == 5 || i == 7 || i == 8 || i == 10 || i == 12)count += 31;
        else count += 30;
    }
    cout << count + day;
    return 0;
}