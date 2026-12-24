#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector <int> numbers;
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        bool condition = true;
        for (int j = 0; j < numbers.size(); j++)
        {
            if (numbers[j] == a)
            {
                condition = false;
                break;
            }
        }
        if (condition) numbers.push_back(a);
    }
    bool first = true;
    for (int i = 0; i < numbers.size(); i++)
    {
        if (first)
        {
            cout << numbers[i];
            first = false;
        }
        else
        {
            cout << ' ' << numbers[i];
        }
    }
}