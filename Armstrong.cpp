#include<iostream>
using namespace std;
int main()
{
	int a,b,i,d,sum,temp;
	cout<<"Enter start Number:";
	cin>>a;
	cout<<"Enter limit/Last Number:";
	cin>>b;
	
	for(i=a; i<=b; i++)
	{
		temp=i;
		sum=0;
		while(temp>0)
		{
		  d=temp%10;
		  sum=sum+(d*d*d);
		  temp=temp/10;
	    }
	    if(sum==i)
	          	cout<<sum<<" ";
	}

	return 0;
}
