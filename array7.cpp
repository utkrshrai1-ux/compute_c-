#include <bits/stdc++.h>
using namespace std;
int main()
{
    int c;
    cout<<"Enter the no. of element you want"<<endl;
    cin>>c;
int a[c];
cout<<"Enter the elements"<<endl;
for(int i=0;i<=c-1;i++)
{
 cin>>a[i];
}
for(int i=0;i<=c-1;i++)
{
int b=a[i+1];
if(a[i]>a[i+1])
{
    a[i+1]=a[i];
    a[i]=b;
    i=-1;
}
else
continue;
}

for(int i=1;i<=c;i++)
{
    cout<<a[i]<<" ";
}

}