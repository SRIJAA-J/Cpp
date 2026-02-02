#include<iostream.h>
#include<conio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
#include<iomanip.h>

class data
{
public:
char s[100],w[100];
int i,j;
private:
void Sorting()
{
cout<<"\nNumbers you want to Sort(between 2 to 10): "
gets(s);
if(strlen(s)==0)
{
cout<<"Null Input";
Sorting();
}
else if(strlen(s)<=2)
{
for(i=0;i<strlen(s);i++)
{
if(isdigit(s[i]))
{
cout<<"\n";
}
else
{
cout<<"\nError Value";
Sorting();
}
if(s[i]>=2 && s[i]<=10)
{
cout<<"\n";
}
else if(!(s[i]>=2 && s[i]<=10))
{
cout<<"\nError Value";
Sorting();
}
}
for(j=0;j<strlen(s[i]);j++)
{
if(isdigit(s[i][j]))
{
cout<<"\n";
}
else
{
cout<<"\nError Value";
Sorting();
}
}
r=atoi(s[i]);
}
else if(!(strlen(s)==2))
{
cout<<"\nValue should be a length of 2 numbers";
Sorting();
}
}

void asc()
{
cout<<"\nType of Sorting(A/D): ";
gets(w);
}
};

void main()
{
clrscr();
data d;
d.Sorting();
getch();
}
