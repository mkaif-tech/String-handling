#include<iostream>
using namespace std;
string long_substring(string str)
{
string longest="";
for(int i=0;i<str.length();i++)
{
string current="";
for(int j=0;j<str.length();j++)
{
bool repeat=false;
for(int k=0;k<current.length();k++)
{
if(current[k]==str[j])
{
repeat=true;
break;}}
if(repeat)
{ break;}
current+=str[j];
if(current.length()>longest.length())
{
longest=current;}}}
return longest;
}

int main()
{
string str;
cout<<"Enter the string here:"<<endl;
cin>>str;
cout<<"The longest substring is:"<<long_substring(str);
return 0;
}
