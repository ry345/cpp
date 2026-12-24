#include <iostream>
using namespace std;
int main()
{
    int n,m, count=0, c;
    cin>>n>>m;
    if (n%2 == 0)
    {
        c = (n/2)-1;
    }
    else
    {
        c = (n/2);
    }
    for (int a = 1; a <= c; a++)
    {
        int b = n - a;
        int tempb = b;
        int tempa = a;
        while (tempb>0)
        {
            int temp = tempa % tempb;
            tempa = tempb;
            tempb = temp;
        }
        if (tempa == m)
        {
            count++;
        } 
    }
    cout<<count;
    return 0;
}