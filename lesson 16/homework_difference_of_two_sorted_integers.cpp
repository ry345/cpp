#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;
    cin >>n;
    vector <int> mobby;
    while (n > 0)
    {
        int digit = n % 10;
        mobby.push_back(digit);
        n /= 10;
    }
    vector <int> copy = mobby;
    for (int i = 1; i < mobby.size(); i++)
    {
        int key = mobby[i];
        int j = i - 1;
        while (j >= 0 && key < mobby[j])
        {
            mobby[j+1] = mobby[j];
            j--;
        }
        mobby[j+1] = key;
        j = i - 1;
        while (j >= 0 && key > copy[j])
        {
            copy[j+1] = copy[j];
            j--;
        }
        
        copy[j+1] = key;
    }
    int number = 0;
    for (int i = mobby.size()-1; i >= 0; i--)
    {
        number *= 10;
        number += mobby[i];
    }
    int number2 = 0;
    for (int i = copy.size()-1; i >= 0; i--)
    {
        number2 *= 10;
        number2 += copy[i];
    }
    cout << number2 - number;
}