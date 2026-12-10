#include<bits/stdc++.h>
using namespace std;
int main()
{
int c=-1;
for(int i=1;i<=4;i++)
{
    c++;
    for(int j=1;j<=7;j++)
    {
      if(j<=4+c&&j>=4-c)
      {
        cout<<"*"<<" ";
      }
      else
      cout<<"  ";
    }
    cout<<endl;
}
}