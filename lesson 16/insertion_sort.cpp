#include <iostream>
#include <vector>
using namespace std;

int main()
{
    vector <int> numbers;
    while (true)
    {
        int number;
        cin >> number;
        if (!cin)
        {
            break;
        }
        numbers.push_back(number);
    }
}