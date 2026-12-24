#include <iostream>
using namespace std;
int main()
{
    int a, b;
    cin>>a>>b;
    for (int i = a; i <= b; i += 2)
    {
        for (int j = 2; j <= i/2; j++)
        {
            int num = i - j;
            bool isPrime = true;
            bool isPrime2 = true;
            for (int k = 2; k*k<= j; k++)
            {
                if (j%k == 0)
                {
                    isPrime = false;
                    break;
                }
            }
            for (int l = 2; l*l<= num; l++)
            {
                if (num%l == 0)
                {
                    isPrime2 = false;
                    break;
                }
            }
            if (isPrime2 && isPrime)
            {
                cout<<i<<"="<<j<<"+"<<num<<"\n";
                break;
            }
        }
    }
}