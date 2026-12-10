#include <bits/stdc++.h>
using namespace std;
int main()
{
    char a;
 cin>>a;
 int b=(int)a;
 if(b>=65&&b<=90)
 cout<<"The character is Upper case";
 else if(b>=97&&b<=122)
 cout<<"The character is Lower case";
 else if(b>=48&&b<=57)
 cout<<"The character is numerical character";
 else
 cout<<"The character is Special character";
}