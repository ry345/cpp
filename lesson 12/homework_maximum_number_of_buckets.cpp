#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector <int> mobby(1001, 0);
    for (int i = 0; i < n; i ++)
    {
        int a, b, c;
        cin >> a >> b >> c;
        for (int j = b; j < c; j++)
        {
            mobby[j] += a;
        }
        
    }
    cout << *max_element(mobby.begin(), mobby.end());
}