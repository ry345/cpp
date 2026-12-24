#include <iomanip>
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int a, b, c;
    cin>>a>>b>>c;
    int total =a+b+c;
    float annual = 0;
    if (total >= 320000)
    {
        annual += 44550;
        if ((total - 320000) >= 320000)
        {
            annual += 70400;
        }
        else 
        {
            annual += (total - 320000)*(22.0/100);
        }
    }
    else if (total >= 280000)
    {
        annual += 36550;
        if ((total - 280000))
        {
            annual += (total - 280000)*(20.0/100);
        }
    }
    else if (total >= 240000)
    {
        annual += 28750;
        if ((total - 240000))
        {
            annual += (total - 240000)*(19.5/100);
        }
    }
    else if (total >= 200000)
    {
        annual += 21150;
        if ((total - 200000))
        {
            annual += (total - 200000)*(19.0/100);
        }
    }
    else if (total >= 160000)
    {
        annual += 13950;
        if ((total - 160000))
        {
            annual += (total - 160000)*(18.0/100);
        }
    }
    else if (total >= 120000)
    {
        annual += 7950;
        if ((total - 120000))
        {
            annual += (total - 120000)*(15.0/100);
        }
    }
    else if (total >= 80000)
    {
        annual += 3350;
        if ((total - 80000))
        {
            annual += (total - 80000)*(11.5/100);
        }
    }
    else if (total >= 40000)
    {
        annual += 550;
        if ((total - 40000))
        {
            annual += (total - 40000)*(7.0/100);
        }
    }
    else if (total >= 30000)
    {
        annual += 200;
        if ((total - 30000))
        {
            annual += (total - 30000)*(3.5/100);
        }
    }
    cout<<fixed<<setprecision(2)<<annual<<' '<<total-annual<<"\n";
    return 0;
}