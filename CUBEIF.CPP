#include<iostream.h>
#include<conio.h>
inline int cube(int i)
{
	return i*i*i;
}
void main()
{
	int j;
	clrscr();
	cout<<"Enter number:";
	cin>>j;
	cout<<"Cube is:"<<cube(j);
	getch();
}