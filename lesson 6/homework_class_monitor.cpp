#include <iostream>
using namespace std;
int main()
{
    int voting_code, a=0,b=0,c=0,total=0;
    cin>>voting_code;
    while (voting_code != 0)
    {
        if (voting_code == 1)
        {
            a++;
        }
        else if (voting_code == 2)
        {
            b++;
        }
        else if (voting_code == 3)
        {
            c++;
        }
        total++;
        cin>>voting_code;
    }
    int max = a;
    for (int count: {a, b, c})
    {
        if (count > max)
        {
            max = count;
        }
    }
    if (max > total/2)
    {
        if (max == a)
        {
            cout<<"A="<<a<<"\n";
            cout<<"B="<<b<<"\n";
            cout<<"C="<<c<<"\n";
            cout<<"tot="<<total<<"\n";
            cout<<"A-yes";
        }
        else if (max == b)
        {
            cout<<"A="<<a<<"\n";
            cout<<"B="<<b<<"\n";
            cout<<"C="<<c<<"\n";
            cout<<"tot="<<total<<"\n";
            cout<<"B-yes";
        }
        else
        {
            cout<<"A="<<a<<"\n";
            cout<<"B="<<b<<"\n";
            cout<<"C="<<c<<"\n";
            cout<<"tot="<<total<<"\n";
            cout<<"C-yes";
        }
    }
    else
    {
        cout<<"A="<<a<<"\n";
        cout<<"B="<<b<<"\n";
        cout<<"C="<<c<<"\n";
        cout<<"tot="<<total<<"\n";
        cout<<"all-NO";
    }
}