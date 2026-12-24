#include <iostream>
using namespace std;
int main()
{
    short alcoholContent;
    cin>>alcoholContent;
    if (alcoholContent >= 80)
    {
        cout<<"Drunken driving"<<endl;
    }
    else if (alcoholContent >= 20)
    {
        cout<<"DUI"<<endl;
    }
    else
    {
        cout<<"None"<<endl;
    }
    return 0;
}