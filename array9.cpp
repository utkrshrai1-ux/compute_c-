#include <bits/stdc++.h>
using namespace std;
int main()
{
int a[7]={45453,4367686,45335 ,435647,35646,345363,5546 };
int b;
cout<<"enter the element you want to delete"<<endl;
cin>>b;
for(int i=0;i<=6;i++)
{
if(a[i]==b)
{
for(int j=i;j<=6;j++)
{
    a[j]=a[j+1];
}
break;
}
}

for(int i=0;i<=5;i++)
{
    cout<<a[i]<<" ";
}
}