//desending(as it is)
#include <bits/stdc++.h>
using namespace std;
int main()
{
int a[7]={45453,4367686,45335 ,435647,35646,345363,5546 };
for(int i=0;i<=6;i++)
{
int b=a[i];
if(a[i]<a[i+1])
{
    a[i]=a[i+1];
    a[i+1]=b;
    i=-1;
}
else
continue;
}

for(int i=0;i<=6;i++)
{
    cout<<a[i]<<" ";
}

}