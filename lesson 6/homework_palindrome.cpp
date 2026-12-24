#include <iostream>
using namespace std;
int reverseDigits(int num)
{
    int newnum = 0, temp = num;
    while (temp > 0)
    {
        newnum = newnum * 10 + temp % 10;
        temp /= 10;
    }
    return newnum;
}
bool isPalindrome(int num)
{
    int newnum = reverseDigits(num);
    if (newnum == num)
    {
        return true;
    }
    else
    {
        return false;
    }
}
int main()
{
    int m, count = 0;
    cin>>m;
    while (!isPalindrome(m))
    {
        m += reverseDigits(m);
        count++;
        if (count > 30)
        {
            cout<<"Impossible!";
            return 0;
        }
    }
    cout<<"step="<<count;
    return 0;
}