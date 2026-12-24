#include<iostream>
using namespace std;
int main()
{
	int n,f=0,s=1,t,i;//f is first number s is second number
	cout<<"Enter limit:";
	cin>>n;
	cout<<endl<<"Fabonacci Series:";
	cout<<"\t"<<f<<"\t"<<s ;
	for(i=1; i<n; i++)
	{
	    t=f+s;
	    cout<<"\t"<<t;
		f=s;
		s=t;
	}
	return 0;
}
