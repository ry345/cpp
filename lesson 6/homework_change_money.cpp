#include <iostream>
using namespace std;
int main()
{
    int count = 0, no1dlr, no2dlr, no5dlr;
    for (int i = 1; i <= (100/1); i++)
    {
        no1dlr = i*1;
        for (int j = 1; j <= (100/2); j++)
        {
            no2dlr = j*2;
            for (int k = 1; k <= (100/5); k++)
            {
                no5dlr = k*5;
                if ((no1dlr + no2dlr + no5dlr) == 100)
                {
                    count++;
                }
            }
        }
    }
    cout<<count;
    return 0;
}