#include<iostream>
using namespace std;
int main()
{
	float f,c,k;
	cout<<"Enter temperature:";
	cin>>f;
	c=0.5/9*(f-32);
	k=c+273.15;
	cout<<"\nCelcius:"<<c;
	cout<<"\nKelvin:"<<k;
	return 0;
}
