#include <iostream>
using namespace std;
int main()
{
    long long points;
    cin >> points;
    if (points < 3000)
    {
        cout<<"No gift\n";
        cout<<(3000-points)*2<<"\n";
    }
    else if (points >= 3000 && points < 5000)
    {
        cout<<"Bronze gift\n";
        cout<<(5000-points)*2<<"\n";
    }
    else if (points >= 5000 && points < 8000)
    {
        cout<<"Silver gift\n";
        cout<<(8000-points)*2<<"\n";
    }
    else if (points >= 8000 && points < 10000)
    {
        cout<<"Gold gift\n";
        cout<<(10000-points)*2<<"\n";
    }
    else
    {
        cout<<"Platinum gift\n";
        cout<<0<<"\n";
    }
}