#include <iostream> 
#include <algorithm>
using namespace std;

int main()
{
    float numbers[] = {1,2,3,4,5,6,7,8,9};
    int count = 0;
    do
    {
        float a = numbers[0];
        float b = numbers[1];
        float c = numbers[2];
        float d = numbers[2];
        float e = numbers[4];
        float f = numbers[5];
        float g = numbers[6];
        float h = numbers[7];
        float i = numbers[8];
        if (a + (b/c) + (100*d+10*e+f)/(100*g+10*h+i) == 10) count++;
    } 
    while (next_permutation(numbers, numbers+9));
    cout << count;
}