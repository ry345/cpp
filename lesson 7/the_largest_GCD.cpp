#include <iostream>
using namespace std;
int main()
{
    int s, max = 1;
    cin>>s;
    for (int i= 1; i<s; i++)
    {
        int j = s-i;
        if (i >= j)
        {
            break;
        }
        int itemp = i;
        int jtemp = j;
        while (itemp > 0)
        {
            int temp = jtemp % itemp;
            jtemp = itemp;
            itemp = temp;
        }
        if (jtemp > max)
        {
            max = jtemp;
        }
    }
    cout<<max;
    return 0;
}