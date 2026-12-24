#include <iostream>
using namespace std;
int main()
{
    double fuelQuantity;
    int status = 0;
    
    cin>>fuelQuantity;
    if (fuelQuantity >= (1.0/2))
    {
        cout<<"green ";
    }
    else if (fuelQuantity >= 1.0/3)
    {
        cout<<"yellow ";
    }
    else if (fuelQuantity >= 1.0/4)
    {
        cout<<"red ";
    }
    else
    {
        status++;
        cout<<"red ";
    }
    cout<<status<<"\n";
    return 0;
}