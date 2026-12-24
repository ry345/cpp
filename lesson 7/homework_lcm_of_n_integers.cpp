#include <iostream>
using namespace std;
int main()
{
    int n, num, oxFF23120XFF, max = 0, smaller = 0;
    cin>>n;
    cin>>oxFF23120XFF;
    for (int i = 1; i < n; i++)
    {
        cin>>num;
        if (oxFF23120XFF > num) 
        {
            max = oxFF23120XFF; 
            smaller = num; 
        }    
        else 
        {
            max = num; 
            smaller = oxFF23120XFF;
        }
        int max2 = max;
        while (max % smaller != 0)
        {
            max += max2;
        }
        oxFF23120XFF = max;
    }
    cout<<oxFF23120XFF;
    return 0;
}