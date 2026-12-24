#include <iostream>
#include <utility>
#include <iomanip>
using namespace std;

int main()
{
    double DD;
    cin >> DD;
    double arr[7];
    for (int i = 0; i < 7; i++)
    {
        double score;
        cin >> score;
        arr[i] = score;
    }
    for (int i = 0; i < 7-1; i++)
    {
        bool flag = true;
        for (int j = 0; j < 7-i-1; j++)
        {
            
            if (arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j+1]);
                flag = false;
            }
            
        }
        if (flag) break;
        
    }
    float score = 0;
    for (int i = 2; i <= 4; i++)
    {
        score += arr[i];
    }
    cout << fixed << setprecision(2) << score * DD;
}