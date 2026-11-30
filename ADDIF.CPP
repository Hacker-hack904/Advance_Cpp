#include<iostream.h>
#include<conio.h>
inline int add(int a,int b)
{
	return a+b;
}
void main()
{
	int x,y;
	cout<<"Enter first number:";
	cin>>x;
	cout<<"Enter 2nd number:";
	cin>>y;
	cout<<"Addition of 2 numbers:"<<add(x,y);
	getch();
}