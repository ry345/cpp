#include <iostream>
using namespace std;
int main()
{
    int n, max, pos = 1;
    cin>>n;
    cin>>max;
    for (int i = 0; i < n-1; i++)
    {
        int height;
        cin>>height;
        if (height > max)
        {
            max = height;
            pos = i + 2;
        }
    }
    cout<<pos;
    return 0;
}