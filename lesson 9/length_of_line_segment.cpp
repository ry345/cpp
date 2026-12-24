#include <cmath>
#include <iostream>
int main()
{
    int x1, y1, x2, y2;
    std::cin >> x1 >> y1 >> x2 >> y2;
    int x_length = (x2 - x1)*(x2 - x1);
    int y_length = (y2 - y1)*(y2 - y1);
    std::cout << (int)std::sqrt(x_length + y_length);
}