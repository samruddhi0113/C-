#include<iostream>
using namespace std;
int main()
{
	int n,d,num;
	cout<<"Enter Number:";
	cin>>n;
	d=n%10;
	
	while(n>=10)
	{
		n=n/10;
	}
	num=n;
	cout<<"Sum of first & last dight:"<<d+num;
	return 0;
}
