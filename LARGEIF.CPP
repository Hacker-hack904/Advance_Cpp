#include<iostream.h>
#include<conio.h>
inline int greatest(int i,int j)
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
void main()
{
	int a,b;
	clrscr();
	cout<<"Enter 1st number:";
	cin>>a;
	cout<<"Enter 2nd number:";
	cin>>b;
	cout<<"Greatest:"<<greatest(a,b);
	getch();
}