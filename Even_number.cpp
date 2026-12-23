#include<iostream>
using namespace std;
int main()
{
	int num,i;
	cout<<"Enter limit:";
	cin>>num;
	cout<<"Even number up to limit:";
	for(i=2; i<=num; i++)
	{
		if(i%2==0)
		{
			cout<<endl i;
		}
	}
	return 0;
}
