#include <bits/stdc++.h>
using namespace std;
int main()
{
int a;
cin>>a;
int m;
if(a<0)
{
     m=abs(a);
}
int r=m;
int s=m;
int c=0;
for(int i=1;s>=1;i++)
{   s=s/10;
    c++;
}
int n[c];
int count=0;
for(int i=1;m>=1;i++)
{
    count++;
    m=m/10;
    if(count==1)
    {
    int e=r%10;
    cout<<e<<endl;
    n[i-1]=e;
    }
    else if(count>=2)
    {
        int j=pow(10,i);
     int z=r%j;
     float h=z/pow(10,i-1);
     int w=floor(h);
     cout<<w<<endl;
     n[i-1]=w;
    }
    else
    continue;
}
}