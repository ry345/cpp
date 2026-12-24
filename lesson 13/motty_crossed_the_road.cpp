#include <iostream>
using namespace std;


int main()
{
    int number_of_students, students_crossed_the_road, count = 0;
    cin >> number_of_students >> students_crossed_the_road;
    int mobby[number_of_students];
    for (int i = 0; i < number_of_students; i++)
    {
        int road;
        cin >> road;
        mobby[i] = road;
    }
    for (int i = 0; i < students_crossed_the_road; i++)
    {
        int student_ID, side_road;
        cin >> student_ID >> side_road;
        if (mobby[student_ID] != side_road)
        {
            count++;
            mobby[student_ID] = side_road;
        }
    }
    cout << count;
}