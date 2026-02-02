#include<iostream.h>
#include<iomanip.h>
#include<conio.h>
#include<ctype.h>
#include<string.h>
#include<stdio.h>
#include<stdlib.h>

class data
{
private:
char s[100],r[100],v[100],w[100],x[100] ;
int i,a,j;
int d,f;
int b,c;
public:
void head()
{
cout<<"--------------------------------------------------------------------------------";
cout<<"\t\tASSESSMENT NO:2 ->PROGRAM TO CALCULATE EB BILL";
cout<<"\nName: J Srijaa \tE.No: 27357  \tCourse: ADJP  \tFaculty:Shruthi & Priya";
cout<<"\n--------------------------------------------------------------------------------";
}
void number()
{
cout<<"\nConsumer Service No: ";
gets(s);
if(strlen(s)==0)
{
cout<<"Null Input";
number();
}
else if(strlen(s)==11)
{
for(i=0;i<strlen(s);i++)
{
if(isdigit(s[i]))
{
//cout<<"\n ";
}
else
{
cout<<"\nValues should only be integers";
}
}
if((s[0]>='0'&&s[0]<='2') && s[1]=='1')
{
//cout<<"\n";
}
else
{
cout<<"\nFirst 2 digits should only be the values of 1,2 and 0 are accepted here";
number();
}
if(s[2]=='0'&& s[3]=='6' && (s[4]>='1' && s[4]<='5'))
{
//cout<<"\n";
}
else
{
cout<<"\nNext 3 Digits Values should be of 0,6,1,2,3,4 & 5 are only accepted";
number();
}
if(s[5]=='0' && (s[6]>='0'&& s[6]<='5') && (s[7]>='0'&& s[7]<='9'))
{
//cout<<"\n";
}
else
{
cout<<"\nNext 3 Digits Values should between 001 to 050";
number();
}
if((s[8]>='0' && s[8]<='9') && (s[9]>='0' && s[9]<='9') && (s[10]>='0' && s[10]<='9'))
{
//cout<<"\n";
}
else
{
cout<<"\nLast 3 Digits Values should be between 001 to 999";
number();
}
}
else if(!(strlen(s)==11))
{
cout<<"\nThe values should be of 11 Digits";
number();
}
}

void PMR()
{
cout<<"Previous Metre Reading (PMR):  ";
gets(r);
if(strlen(r)==0)
{
//cout<<"Null Input";
//PMR();
cout<<"\nDefault Value is Accepted";
cout<<r<<50000;
CMR();
}
else if(strlen(r)==5)
{
}
else
{
cout<<"\nValues should be of 5 digits";
PMR();
}
for(i=0;i<strlen(r);i++)
{
if(isdigit(r[i]))
{
cout<<"";
}
else
{
cout<<"\nOnly Digits are accepted here";
PMR();
}
}
f=atol(r);
if(f>=00001 || f<=50000)
{
cout<<"";
}
else
{
cout<<"\nValues should be equal to or less than 50000";
PMR();
}
}

void CMR()
{
cout<<"\nCurrent Metre Reading (CMR): ";
gets(v);
if(strlen(v)==0)
{
//cout<<"Null Input";
//CMR();
cout<<"\nDefault Value is Accepted";
cout<<v<<70000;
charges();
}
else if(strlen(v)==5)
{
cout<<" ";
}
else
{
cout<<"\nValues should be of 5 digits";
CMR();
}
for(i=0;i<strlen(v);i++)
{
if(isdigit(v[i]))
{
cout<<"";
}
else
{
cout<<"\nOnly Digits are accepted here";
CMR();
}
}
d=atol(v);
if(d>f)
{
if(d>=00001 || d<=90000)
{
cout<<"";
}
else
{
cout<<"\nValues should be equal to or less than 90000";
CMR();
}
}
else if(!(d>f))
{
cout<<"\nCMR should be greater than PMR";
CMR();
}
a=d-f;
cout<<a;
}

void charges()
{
/*if(d>f)
{
a=d-f;
cout<<a;*/
if(a==100)
{
b=0;
j=0;
c=b+j;
}
else if(a>=101 && a<=250)
{
b=a*2.6;
j=0;
c=b+j;
}
else if(a>=251 && a<=400)
{
b=a*3.5;
j=0;
c=b+j;
}
else if(a>=401 && a<=600)
{
b=a*4.8;
j=0;
c=b+j;
}
else if(a>600)
{
b=(a*5.0)+0.2;

j=b*0.2;
c=b+j;
}
//}
else
{
cout<<"Return the value";
charges();
}
}

void print()
{
clrscr();
head();
cout<<"\n\t\tTamilNadu Electricity Bill";
cout<<"\n\t\tSembium,Perambur,Chennai-600011";
cout<<"\n";
cout<<"\n\tConsumer  Service   Number: "<<s;
cout<<"\n\tPrevious Meter Reading(PMR): "<<r;
cout<<"\n\tCurrent Meter Reading(CMR): "<<v;
cout<<"\n\tNo. Of . Units    Consumed: "<<a;
cout<<"\n\tCurrent Consumption Charges: "<<setprecision(2)<<b;
cout<<"\n\tDeposit Charges: "<<j;
cout<<"\n\t---------------------------------------------------------------";
cout<<"\n\t---------------------------------------------------------------";
cout<<"\n\t\t\tTotal EB Bill Payable  : "<<setprecision(2)<<c;
cout<<"\n\t---------------------------------------------------------------";
cout<<"\n\t---------------------------------------------------------------";
cout<<"\n\t\t\tThank You!!!         Welcome!!!";
}

void decision()
{
cout<<"\n\nDo you want to again(Yes/No):  ";
gets(x);
if(strlen(x)==0)
{
cout<<"\nKindly enter your decision";
cout<<"We are considering as you want to quit the program";
cout<<"\n\t\tProgram has ended successfully!!!";
}
else if(strlen(x)==1)
{
if(x[0]=='Y' || x[0]=='y')
{
clrscr();
head();
number();
PMR();
CMR();
charges();
print();
decision();
}
else if(x[0]=='N' || x[0]=='n')
{
cout<<"\n\t\tProgram Over!!!";
}
else if(!(x[0]=='Y' || x[0]=='y'||x[0]=='N' || x[0]=='n'))
{
cout<<"\nOnly the values of (Y/N) is accepted";
decision();
}
}
else if(strlen(x)>1)
{
if(!(x[0]=='Y' || x[0]=='y'||x[0]=='N' || x[0]=='n'))
{
cout<<"\nOnly the values of (Y/N) is accepted";
decision();
}
else
{
cout<<"We are considering as you want to quit the program";
cout<<"\n\t\tProgram has ended successfully!!!";
}
}
}
};

void main()
{
clrscr();
data d;
d.head();
d.number();
d.PMR();
d.CMR();
d.charges();
d.print();
d.decision();
getch();
}
