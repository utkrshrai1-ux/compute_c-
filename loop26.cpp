#include <bits/stdc++.h>
using namespace std;
int main()
{
    int c=-1;int b=1;int v;
for(int i=1;i<=5;i++)
{c++;v=0;
    for(int j=1;j<=15;j++)
    {
       if(j>=8-c&&j<=8+c)
       {
        if(v==i)
        break;
       else
       {
        cout<<" "<<b<<" ";
        b++;
        v++;
       }
       }
        else
        cout<<"  ";
    }
    cout<<endl;
}
}