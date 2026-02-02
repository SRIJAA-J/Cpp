#include<iostream.h>
#include<iomanip.h>
#include<conio.h>
#include<string.h>
#include<ctype.h>
#include<stdio.h>
#include<stdlib.h>
class data
{
private:
char s[100],n[100],r[100],j[100],t[20],y[100];
int i,x;
float b,c,q,z,m;
public:
void head()
{
cout<<"--------------------------------------------------------------------------------";
cout<<"\t\tASSESSMENT NO:1 ->FUEL BILLING PROGRAM";
cout<<"\nName: J Srijaa \tE.No: 27357  \tCourse: ADJP  \tFaculty:Shruthi & Priya";
cout<<"\n--------------------------------------------------------------------------------";
}
void init()
{
cout<<"\n\t\t\tINDIAN OIL CORPORATION";
cout<<"\n\t\t\t35,Lakshmi Amman Kovil Street";
cout<<"\n\t\t\tPerambur,Chennai 600011";
}
void Details()
{
cout<<"\nVehicle Number :  ";
gets(n);
if(strlen(n)==0)
{
cout<<"\nKindly give your Vehicle number";
Details();
}
else if(strlen(n)==8)
{
for(i=0;i<strlen(n);i++)
{
if(isalnum(n[i]))
{
cout<<"\t ";
}
else
{
cout<<"Error";
Details();
}
if(n[0]=='A' && n[1]=='P' ||n[0]=='K' && n[1]=='A' || n[0]=='K' && n[1]=='L' || n[0]=='M' && n[1]=='H' || n[0]=='T' && n[1]=='N')
{
cout<<"\t ";
}
else if(!(n[0]=='A' && n[1]=='P' ||n[0]=='K' && n[1]=='A' || n[0]=='K' && n[1]=='L' || n[0]=='M' && n[1]=='H' || n[0]=='T' && n[1]=='N'))
{
cout<<"The incorrect value is generated \nKindly check once again";
Details();
}
if(n[2]==0 && n[3]==0 && n[4]==0 && n[5]==0)
{
cout<<"The value generated can be only between 1 to 9999";
Details();
}
else if(n[2]>=1 || n[2]<=99 && n[3]>=1 || n[3]<=99 && n[4]>=1 || n[4]<=9999 && n[5]>=1 || n[5]<=9999)
{
cout<<"\t ";
}
else if(!(n[2]>=1 || n[2]<=99 && n[3]>=1 || n[3]<=99 && n[4]>=1 || n[4]<=9999 && n[5]>=1 || n[5]<=9999))
{
cout<<"The value generated can be only between 1 to 9999";
Details();
}
}
}
else if(!(strlen(n)==8))
{
cout<<"\nOnly 8 values are accepted";
Details();
}
}
void Fuel()
{
cout<<"\nType of Fuel :  ";
gets(s);
if(strlen(s)==0)
{
//cout<<"NULL INPUT";
cout<<"We are considering Petrol as Default";
cout<<"\tPETROL";
amount(s,101.40,"Petrol");
//Fuel();
}
else if(strlen(s)==1)
{
if(s[0]=='P' || s[0]=='p')
{
flushall();
cout<<"\tPETROL";
amount(s,101.40,"Petrol");
//cin>>104.40;
}
else if(s[0]=='D' || s[0]=='d')
{
cout<<"\tDISEAL";
amount(s,91.43,"Diseal");
//cin>>91.43;
}
else if(!(s[0]=='P' || s[0]=='p' || s[0]=='D' || s[0]=='d'))
{
cout<<"Error";
Fuel();
}
}
else if(!(strlen(s)==1))
{
cout<<"Error";
Fuel();
}
}
void amount(char s[100],float m, char t[20])
{
cout<<"\n\nFilled Amount :  ";
gets(r);
if(strlen(r)==0)
{
//cout<<"NULL INPUT";
cout<<"We are considering a default amount of Rs.1000";
q=1000;
z=q/m;
cout<<"\n\nFilled Quanity :  "<<setprecision(3)<<z<<q<<t<<"\t(Price per Litre: "<<m<<")";
//amount(s,m,t);
}
else if(strlen(r)<=5)
{
for(i=0;i<strlen(r);i++)
{
if(isdigit(r[i]))
{
cout<<" ";
}
else
{
cout<<"\nInvlid Input";
amount(s,m,t);
}
}
q=atol(r);
if(q>=50 || q<=10000)
{
b=q/75;
c=q/17.93;
cout<<"\t  "<<setw(3)<<"\t(USD: "<<setprecision(2)<<b<<","<<"\tRinggits: "<<setprecision(2)<<c<<")";
z=q/m;
cout<<"\n\nFilled Quanity :  "<<setprecision(3)<<z<<q<<t<<"\t(Price per Litre: "<<m<<")";
}
else if(!(q>=50 || q<=10000))
{
cout<<"\nThe Amount can only be accepted between Rs.50 to Rs.10000";
amount(s,m,t);
}
}
else if(!(strlen(r)<=5))
{
cout<<"\nThe Amount can only be accepted between Rs.50 to Rs.10000";
amount(s,m,t);
}
cout<<"\n\n\t\t\tThank You!!! Welcome!!!";
}
void decision()
{
cout<<"\n\nDo you want to run the program again(Y/N) :  ";
gets(y);
if(strlen(y)==0)
{
cout<<"\nKindly enter your decision";
cout<<"We are considering as you want to quit the program";
cout<<"\n\t\tProgram has ended successfully!!!";
//cout<<"\n\t\tThank You!!!\tWelcome!!!";
//decision();
}
else if(strlen(y)==1)
{
if(y[0]=='Y' || y[0]=='y')
{
clrscr();
head();
init();
Details();
Fuel();
decision();
}
else if(y[0]=='N' || y[0]=='n')
{
cout<<"\n\t\tProgram has ended successfully!!!";
//cout<<"\n\t\tThank You!!!\tWelcome!!!";
}
else if(!(y[0]=='Y' || y[0]=='y'||y[0]=='N' || y[0]=='n'))
{
cout<<"\nOnly the values of (Y/N) is accepted";
decision();
}
}
else if(!(strlen(y)==1))
{
if(!(y[0]=='Y' || y[0]=='y'||y[0]=='N' || y[0]=='n'))
{
cout<<"\nOnly the values of (Y/N) is accepted";
decision();
}
else
{
cout<<"We are considering as you want to quit the program";
cout<<"\n\t\tProgram has ended successfully!!!";
//cout<<"\n\t\tThank You!!!\tWelcome!!!";
}
}
}
};
void main()
{
char s[100],t[20];
int m;
clrscr();
data d;
d.head();
d.init();
d.Details();
d.Fuel();
//d.amount(s,m,t);
d.decision();
getch();
}