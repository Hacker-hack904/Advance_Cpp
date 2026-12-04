#include<iostream.h>
#include<conio.h>
int max(int i,int j)
{
	if(i>j)
	{
		return i;
	}
	else
	{
		return j;
	}
}
int max(int i,int j,int k)
{
	if(i>j && i>k)
	{
		return i;
	}
	else if(j>i && j>k)
	{
		return j;
	}
	else
	{
		return k;
	}
}
void main()
{
	int a,b,c;
	clrscr();
	cout<<"Enter 1st number:";
	cin>>a;
	cout<<"Enter 2nd number:";
	cin>>b;
	cout<<"Enter 3rd number:";
	cin>>c;
	cout<<"The greatest number between 2 numbers:"<<max(a,b)<<endl;
	cout<<"The greatest number between 3 numbers:"<<max(a,b,c)<<endl;
	getch();
}