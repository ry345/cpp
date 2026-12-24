#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, c;
    cin >> n >> c;
    vector <int> barn(n+1, 0);
    for (int i = 1; i <= c; i++)
    {
        int a;
        cin >> a;
        barn[a] = i;
    }
    int smallest_distance = INT_MAX;
    int cow1 = 0, cow2 = 0, i1 = 0, i2 = 0, tempcow1 = 0, tempcow2=0 /*finali1 = 0, finali2 = 0*/;
    int prev_pos = 0, prev_cow = 0;
    bool foundcow = false;
    for (int i = 1; i <= n; i++)
    {
        if (barn[i] != 0 && foundcow == false)
        {
            foundcow = true;
            //cow2 = barn[i1];
            // finali2 = i;
            //i1 = i;
            prev_pos = i;
            prev_cow = barn[i];
        }
        else if (barn[i] != 0 && foundcow == true)
        {
            
            if ((i - prev_pos) < smallest_distance)
            {
                i2 = i;
                smallest_distance = (i - prev_pos);
                
                cow1 = prev_cow;
                cow2 = barn[i];
                //tempcow1 = min(cow2, cow1);
               // tempcow2 = max(cow1, cow2);
                
                //swap(i2, i1);
                
                // finali1 = i;
            }
            prev_pos = i;
            prev_cow = barn[i];
        }
    }
    if (cow1 > cow2) swap(cow1, cow2);
    cout <<  cow1<< ' ' << cow2;
}