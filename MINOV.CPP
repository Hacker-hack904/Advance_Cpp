#include<iostream.h>
#include<conio.h>
int min(int a,int b)
{
	if(a>b)
	{
		return b;
	}
	else
	{
		return a;
	}
}
int min(int a,int b,int c)
{
	if(b<a && b<c)
	{
		return b;
	}
	else if(a<b && a<c)
	{
		return a;
	}
	else
	{
		return c;
	}
}
float min(float a,float b)
{
	if(a>b)
	{
		return b;
	}
	else
	{
		return a;
	}
}
void main()
{
	int i,j,k;
	float r,s;
	clrscr();
	cout<<"Enter 1st number:";
	cin>>i;
	cout<<"Enter 2nd number:";
	cin>>j;
	cout<<"Enter 3rd number:";
	cin>>k;
	cout<<"Enter 1st float number:";
	cin>>r;
	cout<<"Enter 2nd float number:";
	cin>>s;
	cout<<"Minimum number of two integers:"<<min(i,j)<<endl;
	cout<<"Minimum number of three integers:"<<min(i,j,k)<<endl;
	cout<<"Minimum number of two float:"<<min(r,s)<<endl;
	getch();
}