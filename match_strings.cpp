#include<iostream>
using namespace std;
void match_strings()
{
string str1,str2;
cout<<"Enter the 1st string here:"<<endl;
getline(cin,str1);
cout<<"Enter the 2nd string here:"<<endl;
getline(cin,str2);
cout<<"1st string:"<<endl;
for(int i=0;str1[i]!='\0';i++)
{
cout<<str1[i];}
cout<<"\n2nd string:"<<endl;
for(int i=0;str2[i]!='\0';i++)
{
cout<<str2[i];}
cout<<endl;

int len1=0,len2=0;
for(int i=0;str1[i]!='\0';i++)
{
len1++;}
for(int i=0;str2[i]!='\0';i++)
{
len2++;}
cout<<"Len 1:"<<len1<<endl;
cout<<"Len 2:"<<len2<<endl;
bool match=false;
if(len1==len2)
{
// Same strings
for(int i=0;i<len1;i++)
{
if(str1[i]==str2[i])
{
match=true;}
else
{
match=false;}
// Handle edge condition for .
if(str1[i]==str2[i] || str1[i]=='.' || str2[i]=='.')
{
match=true;}
else
{
match=false;}}}

if(len1!=len2)
{
int x=len1>len2?len2:len1;
for(int i=0;i<x;i++)
{
if(str1[i]==str2[i])
{
match=true;}
else if(str1[i]=='*' || str2[i]=='*')
{
match=true;}
else 
{
match=false;}}}

if(match)
{
cout<<"The string matches"<<endl;}
else
{
cout<<"The string does not match"<<endl;}
}
int main()
{
match_strings();

return 0;
}
