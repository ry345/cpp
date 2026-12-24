#include <iomanip>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main()
{
    float farmer1d1, farmer1d2, farmer1d3;
    float farmer2d1, farmer2d2, farmer2d3;
    float farmer3d1, farmer3d2, farmer3d3;
    float farmer1s1, farmer1s2, farmer1s3;
    float farmer2s1, farmer2s2, farmer2s3;
    float farmer3s1, farmer3s2, farmer3s3;
    cin >> farmer1d1>> farmer1d2 >> farmer1d3>>farmer1s1>>farmer1s2>>farmer1s3;
    cin >> farmer2d1>> farmer2d2 >> farmer2d3>>farmer2s1>>farmer2s2>>farmer2s3;
    cin >> farmer3d1>> farmer3d2 >> farmer3d3>>farmer3s1>>farmer3s2>>farmer3s3;
    float farmer1WatermelonScore = ((farmer1d1+farmer1d2+farmer1d3)*1.0/3)/3.5 + ((farmer1s1+farmer1s2+farmer1s3)*1.0/3)/1.2;
    float farmer2WatermelonScore = ((farmer2d1+farmer2d2+farmer2d3)*1.0/3)/3.5 + ((farmer2s1+farmer2s2+farmer2s3)*1.0/3)/1.2;
    float farmer3WatermelonScore = ((farmer3d1+farmer3d2+farmer3d3)*1.0/3)/3.5 + ((farmer3s1+farmer3s2+farmer3s3)*1.0/3)/1.2;
    cout<<fixed<<setprecision(2)<<farmer1WatermelonScore<<' '<<farmer2WatermelonScore<<' '<<farmer3WatermelonScore<<"\n";
    vector<float>outcome = {farmer1WatermelonScore, farmer2WatermelonScore, farmer3WatermelonScore};
    float score = *ranges::max_element(outcome);
    int status=(score==outcome[0])?1:((score==outcome[1])?2:3);
    cout<<status<<"\n";
    return 0;
}