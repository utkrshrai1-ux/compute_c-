#include <bits/stdc++.h>
using namespace std;
int main()
{
int i,v=0,count=0;
float a;
cin>>a;
int b=abs(a);
int m=abs(a);
int co=0,u=abs(a);
for(int i=1;u>=1;i++)
{
    u=u/10;
    co++;
}
int ar[co];
float c;
for(i=1;m>=1;i++)
{

    m=m/10;
    count++;
int z= (pow(10,count));
c=b%z;
c=c/(pow(10,(count-1)));
c=floor(c) ;
ar[count-1]=c;
}
for(int i=0;i<co;i++)
{
cout<<ar[i];
}
return 0;
}
