#include <iostream>
using namespace std;

int main()

{
    int n, k;
    cin >> n >> k;
    int id[n];
    int score[n];
    for (int i = 0; i < n; i++)
    {
        int a, b;
        cin >> a >> b;
        id[i] = a;
        score[i] = b;
    }
    for (int i = 0; i < n-1; i++)
    {
        bool flag = true;
        for (int j = 0; j < n-i-1; j++)
        {
            if (score[j] > score[j+1])
            {
                swap(score[j], score[j+1]);
                swap(id[j], id[j+1]);
            }
        }
        if (flag) break;
    }
    cout << id[k-1];
}