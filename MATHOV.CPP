#include<iostream.h>
#include<conio.h>
int square(int a)
{
	return a*a;
}
int cube(int a)
{
	return a*a*a;
}
int power(int a,int b)
{
	for(a=b;a<=b;a++)
		return a*b;
}
void main()
{
	int i,j;
	clrscr();
	cout<<"Enter number:";
	cin>>i;
	cout<<"Square of number:"<<square(i)<<endl;
	cout<<"Cube of number:"<<cube(i)<<endl;
	cout<<"Enter number:";
	cin>>j;
	cout<<"Power of number is:"<<power(i,j)<<endl;
	getch();
}
