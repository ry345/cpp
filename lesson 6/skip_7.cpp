#include <iostream>
using namespace std;
int main()
{
    int n, k, m;
    cin>>n>>k>>m;
    int playerno = k-1;
    for (int i=1;i<=m;i++)
    {
        playerno++;
        if (playerno%n ==0)
        {
            playerno = n;
        }
    }    
}