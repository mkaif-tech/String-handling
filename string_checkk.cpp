#include<iostream>
using namespace std;
void check(string str,string replace,string replacewith)
{
int lengthh=0;
for(int i=0;str[i]!='\0';i++)
{
if(str[i]!=' ')
 {lengthh++;}}
 

for(int i=0;str[i]!='\0';i++)
{
if(str[i]==replace[i])
{
str[i]=replacewith[i];
}}


for(int i=0;str[i]!='\0';i++)
{
cout<<str[i];}
}

int main()
{
string str="Kaif is coding right now";
string replacee="coding";
string replacewithh="chatting";
check(str,replacee,replacewithh);

return 0;
}
