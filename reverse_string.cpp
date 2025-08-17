#include<iostream>
using namespace std;
void reverseString(string str)
{
int lengthh=0;
for(int i=0;str[i]!='\0';i++)
{
lengthh++;}
for(int i=lengthh-1;i>=0;i--)
{
cout<<str[i];}


}


int main()
{
string str={"Kaif is a good player"};
reverseString(str);

return 0;
}

