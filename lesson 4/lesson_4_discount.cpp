#include <iomanip>
#include <iostream>
int main()
{
    float apples, mushrooms, pork, beef;
    std::cin>>apples>>mushrooms>>pork>>beef;
    float applePrice = apples*(7.69), mushroomPrice = mushrooms*(23.99), porkPrice = pork*(45), beefPrice = beef*(126);
    double totalPrice = applePrice+mushroomPrice+porkPrice+beefPrice;
    if (totalPrice > 400)
    {
        totalPrice *= (4*1.0)/5;
    }
    else if (totalPrice > 200)
    {
        totalPrice *= (9*1.0)/10;
    }
    else if (totalPrice > 100)
    {
        totalPrice *= (19*1.0)/20;
    }
    std::cout<<std::fixed<<std::setprecision(2);
    std::cout<<totalPrice<<"\n";
    return 0;
}