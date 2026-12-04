#include<iostream.h>
#include<conio.h>
int mul(int a,int b)
{
	return a*b;
}
int mul(int a,int b,int c)
{
	return a*b*c;
}
float mul(float a,float b)
{
	return a*b;
}
void main()
{
      // int i,j,k;
	clrscr();
       /* cout<<"Enter 1st number:";
	cin>>i;
	cout<<"Enter 2nd number:";
	cin>>j;
	cout<<"Enter 3rd number:";
	cin>>k;*/
	cout<<"Multiplication of two integers:"<<mul(2,3)<<endl;
	cout<<"Multiplication of three integers:"<<mul(2,3,4)<<endl;
      /*	float q,w;
	cout<<"Enter 1st number:";
	cin>>q;
	cout<<"Enter 2nd number:";
	cin>>w;   */
	cout<<"Multiplication of two float:"<<mul(2.2f,2.2f)<<endl;
	getch();
}