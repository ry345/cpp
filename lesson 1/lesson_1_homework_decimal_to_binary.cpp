#include <bits/stdc++.h>
using namespace std;
int main()
{
	int a;
	cin>>a;
	while (a > 15)
	{
		cin >> a;
	}
	int bit1, bit2, bit3, bit4;
	bit4=a/8%2;
	bit3=a/4%2;
	bit2=a/2%2;
	bit1=a/1%2;
	cout<<bit4<<bit3<<bit2<<bit1<<endl;
}
