#include<iostream.h>
#include<conio.h>
//INLINE FUNCTIONS:
/*inline int max(int x,int y)
{
return x>y?x:y;
}

void main()
{
cout<<max(90,100)<<"\n";
cout<<max(200,300);
getch();
}*/

/*float a,b;
inline float add(int x,int y)
{
return a+b;
}

double sub(int a, int b)
{
return a-b;
}

void main()
{
clrscr();
a=25.905;
b=50.567;
cout<<add(a,b)<<"\n";
cout<<sub(a,b)<<"\n";
getch();
}*/

int sin(int a)
{
return(a*a);
}

double pow(int b)
{
return(b*b);
}

int pow(int a,int b)
{
return(a+b);
}

void main()
{
int x=59.98;
double y=80.78;
clrscr();
cout<<"x is:"<<x<<"power value is:"<<pow(x)<<endl;
cout<<"y is:"<<y<<"power value is:"<<pow(y)<<endl;
cout<<"The value and its power value is:"<<pow(x,y)<<endl;
getch();
}
