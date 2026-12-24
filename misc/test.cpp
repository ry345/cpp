#include <iostream>
using namespace std;
int main()
{
    short a, b, c, d, e;
    cin>>a>>b>>c>>d>>e;
    int greatest =a;
    greatest =b>greatest?b:(c>greatest?c:(d>greatest?d:(e>greatest?e:greatest)));
    cout<<greatest<<endl;
    return 0;
}