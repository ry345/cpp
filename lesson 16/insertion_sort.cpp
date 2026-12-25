#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <iterator>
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
    int size = numbers.size();
    for (int i = 1; i < size; i++)
    {
        int key = numbers[i];
        int j = i-1;
        while (j >= 0 && key < numbers[j])
        {
            numbers[j + 1] = numbers[j];
            j--;
        }
        numbers[j + 1] = key;
    }
    for (int i: numbers)
    {
        cout << i << ' ';
    }
}