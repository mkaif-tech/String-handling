#include<iostream>
using namespace std;
void valid_anagram()
{
string ransom,magazine;
cout<<"Enter the ransom string here:"<<endl;
getline(cin,ransom);
cout<<"Enter the magazine string here:"<<endl;
getline(cin,magazine);
cout<<"Ransom is:"<<endl;
for(int i=0;ransom[i]!='\0';i++)
{
cout<<ransom[i];}
cout<<"\nMagazine is:"<<endl;
for(int i=0;magazine[i]!='\0';i++)
{
cout<<magazine[i];}
cout<<endl;

int len1=0,len2=0;
for(int i=0;ransom[i]!='\0';i++)
{
len1++;}
for(int i=0;magazine[i]!='\0';i++)
{
len2++;}
cout<<"Len 1:"<<len1<<endl;
cout<<"Len 2:"<<len2<<endl;

bool isransom=false;
if(len2<len1)
{
isransom=false;}
for(int i=0;ransom[i]!='\0';i++)
{
for(int j=0;magazine[j]!='\0';j++)
{
if((ransom[i]==magazine[j]))
{
isransom=true;
break;}
else
{
isransom=false;}}}

for(int i=0;ransom[i]!='\0';i++)
{
for(int j=i;ransom[j]!='\0';j++)
{
if(ransom[i]==ransom[j])
{
isransom=false;}}}

if(isransom)
{
cout<<"true"<<endl;}
else
{
cout<<"false"<<endl;}
}

int main()
{
valid_anagram();

return 0;
}
