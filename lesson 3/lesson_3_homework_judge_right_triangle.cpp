#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;
int main()
{
    int a, b, c;
    cin>>a>>b>>c;
    vector<int> sides = {a, b, c};
    sort(sides.begin(), sides.end());
    a = sides[0];
    b = sides[1];
    c=sides[2];
    string state = a*a+b*b==c*c?string("yes"):string("no");
    cout<<state<<endl;
    return 0;
}