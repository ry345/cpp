#include <iostream>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string cards[53];
    for (int i = 1; i <= 52; i++)
    {
        cards[i] = "up";
    }
    int count = 0;
    for (int i = 2; i <= n; i++)
    {
        for (int j = i; j <= 52; j+=i)
        {
            if (cards[j] == "up") cards[j] = "down";
            else cards[j] = "up";
        }
    }
    for (int i = 1; i <= 52; i++)
    {
        if (cards[i] == "up") count++;
    }
    cout << count << '\n';
    bool first = true;
    for (int i = 1; i <= 52; i++)
    {
        if (cards[i] == "up") 
        {
            if (first)
            {
                cout << i;
                first = false;
            }
            else cout << ' ' << i;
        }
    }
}