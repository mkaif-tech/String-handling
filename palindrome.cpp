#include<iostream>
using namespace std;
void checkpalindrome(string str)
{
int lengthh=0;
for(int i=0;str[i]!='\0';i++)
{
if(str[i]!=' ')
{lengthh++;}}

bool isPalindrome=false;
for(int i=0;i<lengthh/2;i++)
{
if(str[i]==str[lengthh-i-1])
{ isPalindrome=true;}
else
{ isPalindrome=false;}}

if(isPalindrome)
{
cout<<"The string "<<str<<" is Palindrome"<<endl;}
else
{
cout<<"The string is not Palindrome"<<endl;}
}

int main()
{
string str="Noon";
checkpalindrome(str);
return 0;
}
