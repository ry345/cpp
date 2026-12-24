#include <iostream>
#include <string>
using namespace std;
int main()
{
    short integer;
    cin>>integer;
    string integerString = to_string(integer);
    if (integerString.length() > 4)
    {
        return 1;
    }
    cout<<integerString.length()<<endl;
    for (auto &number: integerString)
    {
        cout<<number<<" ";
    }
    return 0;
}