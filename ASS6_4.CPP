#include<iostream.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
#include<stdio.h>
#include<stdlib.h>
class data
{
private:
char s[100],n[100];
int i,x,y;
public:
void Details()
{
cout<<"\nType of Fuel(P/D): ";
gets(s);
if(strlen(s)==0)
{
cout<<"NULL INPUT";
Details();
}
if(strlen(s)==1)
{
for(i=0;i<strlen(s);i++)
{
if(isalpha(s[i]))
{
cout<<" ";
}
else
{
cout<<"Error";
Details();
}
}
if(s[0]=='P' || s[0]=='p')
{
cout<<"PETROL";
}
else if(s[0]=='D' || s[0]=='d')
{
cout<<"DISEAL";
}
}
}
//}
void amount()
{
cout<<"\nEnter the amount between 50 to 10000: ";
gets(n);
if(strlen(n)==0)
{
cout<<"NULL INPUT";
amount();
}
if(strlen(n)==1)
{
for(i=0;i<strlen(n);i++)
{
if(isdigit(n[i]))
{
cout<<" ";
}
else
{
cout<<"Error";
amount();
}
}
x=atoi(n);
if(s[0]=='P' || s[0]=='p')
{
y=x/75;
cout<<y;
}
else if(s[0]=='D' || s[0]=='d')
{
y=x/70;
cout<<y;
}
}
else if(strlen(n)!=1)
{
cout<<"Error";
amount();
}
}
};
void main()
{
clrscr();
data d;
d.Details();
d.amount();
getch();
}