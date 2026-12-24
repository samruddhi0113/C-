#include<iostream>
using namespace std;
int main()
{
	int n,num,a,i,flag=0;
	cout<<"Enter limit:";
	cin>>n;
	for(num=2; num<=n; num++)
	{
		a=num;
	//	flag=0;
		for(i=2; i<num; i++){
			if(a%i==0){
				flag=1;
				break;
				}
		}
	  	if(flag==0)
	       cout<<a<<" ";
	}

	return 0;
}
