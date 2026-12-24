#include <iostream>
#include <utility>
using namespace std;

int main()

{
    int n;
    cin >> n;
    int score[n];
    for (int i = 0; i < n; i++)
    {
        int a;
        cin >> a;
        score[i] = a;
    }
    for (int i = 0; i < n-1; i++)
    {
        bool flag = true;
        for (int j = 0; j < n-i-1; j++)
        {
            if (score[j] > score[j+1])
            {
                swap(score[j], score[j+1]);
                flag = false;
            }
        }
        if (flag) break;
    }
    for (int i = 0; i < n-1; i++)
    {
        if (score[i] == score[i+1]) score[i] = 0;
    }
    int count = 0;
    for (int i: score)
    {
        if (i != 0)
        {
            count++;
        }
    }
    cout << count << '\n';
    bool first = true;
    for (int i: score)
    {
        if (i != 0)
        {
            if (first)
            {
                cout << i;
                first = false;
            }
            else cout <<' ' << i;
        }
    }
}