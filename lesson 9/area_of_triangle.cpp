#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    int x1, y1, x2, y2, x3, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;
    float a = sqrt((y2 - y1)*(y2 - y1) + (x2 - x1)*(x2 - x1));
    float b = sqrt((y2 - y3)*(y2 - y3) + (x2 - x3)*(x2 - x3));
    float c = sqrt((y1 - y3)*(y1 - y3) + (x3 - x1)*(x3 - x1));
    float s = (a + b + c) / 2;
    cout << sqrt(s * (s - a) * (s - b) * (s - c));
}