#include<iostream>
using namespace std;
void remove_duplicates(char *str,int size)
{
string newstr="";
for(int i=0;i<size;i++)
{
bool found=false;
for(int j=0;j<newstr[j]!='\0';j++)
{
if(str[i]==newstr[j])
{
found=true;
break;}}
if(!found)
{
newstr+=str[i];}}

cout<<"String after removing duplicates is:"<<endl;
for(int i=0;newstr[i]!='\0';i++)
{
cout<<newstr[i];}
}

int main()
{
int size;
cout<<"Enter the size of string here:"<<endl;
cin>>size;
char *str;
str=new char[size];

cout<<"Enter the string here:"<<endl;
for(int i=0;i<size;i++)
{
cin>>str[i];}

cout<<"The string is:"<<endl;
for(int i=0;i<size;i++)
{
cout<<str[i];}
cout<<endl;

remove_duplicates(str,size);

return 0;
}
