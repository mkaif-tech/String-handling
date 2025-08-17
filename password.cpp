#include<iostream>
using namespace std;
void password()
{
int size;
cout<<"Enter the size of which password you want to enter:"<<endl;
cin>>size;
char *arr;
string symbol="~!#$@%^&*()_+:;""'.<>{}";
string upper="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
string lower="abcdefghijklmnopqrstuvwxyz";
string digit="0123456789";
bool sy=false;
bool upp=false;
bool low=false;
bool dig=false;
arr=new char[size];
cout<<"Enter the password here:"<<endl;
for(int i=0;i<size;i++)
{
cin>>arr[i];}

cout<<"The password entered by user is:"<<endl;
for(int i=0;i<size;i++)
{
cout<<arr[i];}
cout<<endl;

if(size<12)
{
cout<<"You must enter a password of minimum length:12"<<endl;}
else if(size>=12)
{
for(int i=0;i<size;i++)
{
for(int j=0;symbol[j]!='\0';j++)
{
if(arr[i]==symbol[j])
{
sy=true;
break;}
}}}

if(size>=12)
{
for(int i=0;i<size;i++)
{
for(int j=0;upper[j]!='\0';j++)
{
if(arr[i]==upper[j])
{
upp=true;
break;}}}}

if(size>=12)
{
for(int i=0;i<size;i++)
{
for(int j=0;lower[j]!='\0';j++)
{
if(arr[i]==lower[j])
{
low=true;
break;}}}}

if(size>=12)
{
for(int i=0;i<size;i++)
{
for(int j=0;digit[j]!='\0';j++)
{
if(arr[i]==digit[j])
{
dig=true;
break;}}}}

if(sy==false)
{
cout<<"Invalid! Your password must contain a symbol"<<endl;}
if(upp==false)
{
cout<<"Invalid! Your password must contain an uppercase letter"<<endl;}
if(low==false)
{
cout<<"Invalid! Your password must contain a lowercase letter"<<endl;}
if(dig==false)
{
cout<<"Invalid! Your password must contain a digit"<<endl;}
}


int main()
{
password();

return 0;
}
