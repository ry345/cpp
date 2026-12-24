#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;

int main(int argc, char const *argv[])
{
    int v1, v2, v3, v, n, w1, w2, w3;
    cin >> v1 >> v2 >> v3 >> v >> n;
    cin >> w1 >> w2 >> w3;
    int vs[] = {0, v1, v2, v3};
    
    int ws[] = {0, w1, w2, w3};
    int vcapacity = v;
    for (int i = 0; i < n; i++)
    {
        /*
        for (int j = 1; j <= 3; j++)
        {
        */
        /*
        int wthing = ws[j];
        int vthing;
        int nextwthing;
        if (j+1 > 3)
        {
            vthing = vs[1];     
            nextwthing = ws[1];
        }
        else  
        {
            vthing = vs[j+1];
            nextwthing = ws[j+1];
        }
        int value = min(wthing, v);
        wthing -= value;
        v += value;
        wthing += v;
        
        if (nextwthing > vthing) nextwthing = vthing;
        v = 0;
        */
        
        int value = min(w1, vcapacity);
        w1 -=value;
        v += value;
        w2 += v;
        if (w2 > v2) w2 = v2;
        v = 0;
        int value1 = min(w2, vcapacity);
        w2 -=value1;
        v += value1;
        w3 += v;
        if (w3 > v3) w3 = v3;
        v = 0;
        int value2 = min(w3, vcapacity);
        w3 -=value2;
        v += value2;
        w1 += v;
        if (w1 > v1) w1 = v1;
        v = 0;
        
    }
    std::cout << w1 << ' ' << w2 << ' ' << w3;
    return 0;
}