#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n, b;
    cin >> n >> b;
    vector <int> mobby(n+1, 0);
    for (int i = 1; i <= n; i++)
    {
        int a;
        cin >> a;
        mobby[i] = a;
    }
    /*
    for (int i = 1; i <= n; i++)
    {
        std::cout << mobby[i] << " ";
    }
    */
    vector <int> copy = mobby;
    /*
    std::cout << "\n\n\n\n\n\n\n";
    for (int i = 1; i <= n; i++)
    {
        std::cout << copy[i] << " ";
    }
    std::cout << "\n\n\n\n\n\n\n";
    */
    for (int x = 1; x <= n; x++)
    {
        for (int i = x-b+1; i <= x+b-1; i++)
        {
            if (i < 1) i = 1;
            if (i > mobby.size()-1) break;
            if (mobby[i] == 0) mobby[i] =1 ;
            
        }
        bool flag = true;
        // std::cout << "\n";
        for (int i = 1; i <= n; i++)
        {
            // std::cout << mobby[i] << " ";
            if (mobby[i] == 0) flag = false;
        }

        if (flag) 
        {
            std::cout << "Yes";
            return 0;
        }
        
        /*
        for (int i = 1; i <= n; i++)
        {
            std::cout << "\n" << mobby[i] << "\n";
        }
        */
    }
    std::cout << "No";
    return 0;
}