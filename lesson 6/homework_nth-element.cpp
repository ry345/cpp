#include <iostream>
using namespace std;
int main()
{
    int ai_1, ai_2, ai_3, n, next = 0;
    cin>>ai_3>>ai_2>>ai_1>>n;
    if (n == 3)
    {
        cout<<ai_1;
        return 0;
    }
    else if (n == 2)
    {
        cout<<ai_2;
        return 0;
    }
    else
    {
        cout<<ai_1;
        return 0;
    }
    
    
    for (int i =0; i<(n-3);i++)
    {
        next = ai_1 + 2*ai_2 + ai_3;
        ai_3 = ai_2;
        ai_2 = ai_1;
        ai_1 = next;
    }
    cout<<next;
    return 0;
}