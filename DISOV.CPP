#include<iostream.h>
#include<conio.h>
int dis(int a)
{
	return a;
}
float dis(float a)
{
	return a;
}
char dis(char a)
{
	return a;
}
char dis(char a[])
{
       cout<<"String is:"<<a<<endl;
}
void main()
{
	clrscr();
	cout<<"Integer is:"<<dis(2)<<endl;
	cout<<"Float is:"<<dis(3.2f)<<endl;
	cout<<"Char is:"<<dis('s')<<endl;
	dis("Harsh");
	getch();
}
