#include<iostream>
using namespace std;
int main()
{
	int n,i,sum=0;
	cout<<"Enter Number:";
	cin>>n;
	
	for(i=1; i<n; i++)
	{
		if(n%i==0)
		sum=sum+i;
	}
	if(n==sum)
	    cout<<"Number is perfect";
	else
	    cout<<"Number is not perfect";
	return 0;
}
