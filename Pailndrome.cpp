#include<iostream>
using namespace std;
int main()
{
	int n,a,rev=0,d;
	cout<<"Enter Number:";
	cin>>n;
	a=n;
	while(n>0)
	{
		d=n%10;
		rev=rev*10+d;
		n=n/10;
	}
	if(a==rev)
	      cout<<"Number is pailndrome";
	else
	      cout<<"Number is not pailndrome";
	return 0;
}
