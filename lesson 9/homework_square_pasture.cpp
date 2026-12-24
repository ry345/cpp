#include <iostream>
using namespace std;
int main()
{
    int x1, y1, x2, y2, x3, y3, x4, y4;
    cin >> x1 >> y1 >> x2 >> y2;
    cin >> x3 >> y3 >> x4 >> y4;
    int xmax = x1;
    int ymax = y1;
    int xmin = x1;
    int ymin = y1;
    for (int i: {x2, x3, x4})
    {
        if (i > xmax)
        {
            xmax = i;
        }
        else if (i < xmin)
        {
            xmin = i;
        }
    }
    for (int i: {y2, y3, y4})
    {
        if (i > ymax)
        {
            ymax = i;
        }
        else if (i < ymin)
        {
            ymin = i;
        }
    }
    if ((xmax - xmin) > (ymax - ymin))
    {
        cout << (xmax - xmin) *(xmax - xmin);
    }
    else if ((xmax - xmin) < (ymax - ymin))
    {
        cout << (ymax - ymin) * (ymax - ymin);
    }
    else
    {
        cout << (xmax - xmin) * (ymax - ymin);
    }
    return 0;
}