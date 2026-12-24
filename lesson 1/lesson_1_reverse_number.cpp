#include <bits/stdc++.h>
using namespace std;
int main()
{
	int n;
	cin >> n;
	int onesDigit = n/1%10, tensDigit = n/10%10, hundredsDigit = n/100%10;
	cout<<onesDigit*100+tensDigit*10+hundredsDigit*1<<endl;
}
