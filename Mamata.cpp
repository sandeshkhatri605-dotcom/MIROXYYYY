#include<iostream>
#include<string>
using namespace std;
void reverseit (char s[])
{
	int n=strlen(s);
	for(int i=0;i<n/2;++i)
	{
		char temp=s[i];
		s[i]=s[n-1-i];
		s[n-1-i];
		s[n-1-i]= temp;
		
	}
	
}
int main()
{
	char str[100];
	cout<<"enter the string\n"<<'\n';
	cin.getline(str,100);
	reverseit(str);
	cout<<"reverse  string :"<<str<<'\n';
	return 0;
}
