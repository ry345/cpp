#include <iostream>
#include <vector>
#include <limits>
using namespace std;


int doexploding(int third, int r, int& number, vector <int>& mobby)
{
    if (third - r < 1)
    {
        for (int i = 1 ; i <= third +r; i++)
        {
            mobby[third] = 0;
            bool is_it_done = true;
            if (mobby[i] == 1)
            {
                is_it_done = false;
                number++;
            }
            if (is_it_done) return number;
            doexploding(i, r, number, mobby);
        }
    }        
    else
    {
        for (int i = third -r ; i <= third +r; i++)
        {
            mobby[third] = 0;
            bool is_it_done = true;
            if (mobby[i] == 1)
            {
                is_it_done = false;
                number++;
            }
            if (is_it_done) return number;
            doexploding(i, r, number, mobby);
        }
    }
    return 0;
}



int main()
{
    int n, r, k; cin >> n >> r >> k; int count = 0; vector <int> mobby(101, 0); for (size_t i = 0; i < n; i++){int a; cin >> a; mobby[a] = 1;}
    int dynamic = INT_MIN, a = 0;
    for (int i = 1; i < 101; i++)
    {
        if (mobby[i] == 1 && a == k-1)
        {
            dynamic = i;
            break;
        }
        else if (mobby[i] == 1)
        {
            a++;
        }
        
    }
    int number = 1;
    cout << doexploding(dynamic, r, number, mobby);
}