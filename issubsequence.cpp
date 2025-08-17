#include<iostream>
using namespace std;
void subsequence()
{
char key;
string s,t;
cout<<"Enter the 1st string here:"<<endl;
getline(cin,s);
cout<<"Enter the 2nd string here:"<<endl;
getline(cin,t);
cout<<"1st string s:"<<endl;
for(int i=0;s[i]!='\0';i++)
{
cout<<s[i];}
cout<<"\n2nd string t:"<<endl;
for(int i=0;t[i]!='\0';i++)
{
cout<<t[i];}
cout<<endl;

int len1=0,len2=0;
for(int i=0;s[i]!='\0';i++)
{
len1++;}
for(int i=0;t[i]!='\0';i++)
{
len2++;}
cout<<"Len 1:"<<len1<<endl;
cout<<"Len 2:"<<len2<<endl;

bool subsequence=false;
if(s[0]==t[0] && s[len1-1]==t[len2-1])
{
subsequence=true;}

if(subsequence==true)
{
cout<<"String t:"<<t<<" is subsequence of string s:"<<s<<endl;}
else
{
cout<<"No susbequence"<<endl;}

}

int main()
{
char key;
do
{
subsequence();
cout<<"Press q if you want to exit and c if you want to continue:"<<endl;
cin>>key;
cin.ignore();
}while(key!='q');

return 0;
}
