#include <iostream>
#include <cstring>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    int arr[n+1];
    memset(arr, 0, sizeof(arr));
    int number_of_people = 0;
    int playerno = 1;
    int count = 0;
    bool first = true;
    while (number_of_people < n)
    {
        playerno %= n;
        if (playerno == 0) playerno += n;
        if (arr[playerno] == 0) count++;
        if (count == m)
        {
            number_of_people++;
            arr[playerno] = 1;
            count = 0;
            if (first)
            {
                cout << playerno;
                first = false;
            }
            else cout << ' ' << playerno;
            m++;
        }
        playerno++;
    }
}