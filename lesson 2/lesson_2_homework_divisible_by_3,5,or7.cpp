#include <iostream>
#include <string>
using namespace std;
int main()
{
    string factors = "";
    int number;
    cin>>number;
    if (number % 3 == 0)
    {
        factors += "3 ";
    }
    if (number % 5 == 0)
    {
        factors += "5 ";
    }
    if (number % 7 == 0)
    {
        factors += "7";
    }
    if (factors.empty())
    {
        factors = "no";
    }
    cout<<factors<<endl;
    return 0;
}