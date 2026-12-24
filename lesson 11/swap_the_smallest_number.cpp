#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int numbers[n];
    for (int i = 0; i < n; i++)
    {
        int a; 
        cin >> a;
        numbers[i] = a;
    }
    int number1 = numbers[0];
    int minnumber = numbers[0], minindex = 0;
    for (int j = 1; j < n; j++)
    {
        if (numbers[j] < minnumber)
        {
            minnumber = numbers[j];
            minindex = j;
        }
    }
    int smallest = numbers[minindex];
    numbers[minindex] = number1;
    numbers[0] = smallest;
    bool first = true;
    for (int i = 0; i < n; i++)
    {
        if (first)
        {
            cout << numbers[i];
            first = false;
        }
        else
        {
            cout << " " << numbers[i];
        }
    }
}