#include<iostream>
using namespace std;
int main()
{
	int a,b,c;
	cout<<"Enter 1 number:";
	cin>>a;
	cout<<"\nEnter 2 number:";
	cin>>b;
	c=a;
	a=b;
	b=c;
	cout<<"\nswaps Number a:"<<a;
	cout<<"\nswaps Number b:"<<b;
	return 0;
}
