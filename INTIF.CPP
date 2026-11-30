#include<iostream.h>
#include<conio.h>
inline int interest(int p,int r,int t)
{
	return p*r*t/100;
}
void main()
{
	int a,b,c;
	clrscr();
	cout<<"Enter principal:";
	cin>>a;
	cout<<"Enter rate of interest:";
	cin>>b;
	cout<<"Enter time:";
	cin>>c;
	cout<<interest(a,b,c);
	getch();
}