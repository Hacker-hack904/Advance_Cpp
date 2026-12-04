//concept of function overloading addition of 2 and 3 numbers
#include<iostream.h>
#include<conio.h>
int sum(int a,int b)
{
	return a+b;
}
int sum(int a,int b,int c)
{
	return a+b+c;
}
void main()
{
	int i=2,j=3,k=4;
	clrscr();
	cout<<"Addition of two numbers:"<<sum(i,j)<<endl;
	cout<<"Addition of three numbers:"<<sum(i,j,k)<<endl;
	getch();
}