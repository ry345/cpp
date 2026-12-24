#include <bits/stdc++.h>
using namespace std;
int main()
{
	int a, b, c, d;
	cin>>a>>b>>c>>d;
	while ((a != 0 && a != 1)||
	(b != 0 && b != 1) ||
	(c != 0 && c != 1) ||
	(d != 0 && d != 1))
	{
		cin>>a>>b>>c>>d;
	}
	cout<<a*8+b*4+c*2+d*1<<endl;
}
