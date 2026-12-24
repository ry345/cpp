#include <iostream>
using namespace std;
int main()
{
    int a, b, c, d, e, f;
    cin>>a>>b>>c;
    cin>>d>>e>>f;
    if (b-e-d>=0)
    {
        e = d + e;
        d = 0;
    }
    else
    {
        d -= (b-e);
        e = b;
    }
    if (c-e-f>=0)
    {
        f = e + f;
        e = 0;
    }
    else
    {
        e -= (c-f);
        f = c;
    }
    if (a-f-d>=0)
    {
        d = f + d;
        f = 0;
    }
    else
    {
        f -= (a-d);
        d = a;
    }
    cout<<d<<' '<<e<<' '<<f<<"\n";
    return 0;
}