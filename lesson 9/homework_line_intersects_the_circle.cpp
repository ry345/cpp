#include <iostream>
#include <cmath>
using namespace std;
int main()
{
    double x1, y1, x2, y2, x3, y3, r;
    cin >> x1 >> y1 >> x2 >> y2;
    cin >> x3 >> y3 >> r;
    double A1A2 = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
    double RA1 = sqrt((x3 - x1) * (x3 - x1) + (y3 - y1) * (y3 - y1));
    double RA2 = sqrt((x3 - x2) * (x3 - x2) + (y3 - y2) * (y3 - y2));
    double s = (RA1 + RA2 + A1A2) / 2;
    double S = sqrt(s * (s - A1A2) * (s - RA1) * (s - RA2));
    double h = (2 * S) / A1A2;
    if (h <= r)
    {
        cout << "yes";
    }
    else
    {
        cout << "no";
    }
}