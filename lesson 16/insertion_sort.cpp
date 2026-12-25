#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iterator>
using namespace std;

int main()
{
    vector <int> numbers;
    vector <string> validstrings = {"big to small", "small to big", "largest to smallest", "smallest to largest", "increasing", "decreasing"};
    string status;
    do
    {
        cin >> status;
    }
    while (!(find(validstrings.begin(), validstrings.end(), status) != end(validstrings)));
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
    int size = numbers.size();
    for (int i = 1; i < size; i++)
    {
        int key = numbers[i];
        int j = i-1;
        while (numbers)
    }
}