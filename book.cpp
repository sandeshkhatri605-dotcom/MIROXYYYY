#include<iostream>
using namespace std;
class Book
{
	string title;
	float price;
	int page;
	public:
		static int minpage;
		void readdata(){
			cout <<"enter the book title";
			cin>>title;
			cout<<"enter the price";
			cin>>price;
			cout<<"enter the page count";
			cin>>page;
			if (minpage==0||page<minpage)
			minpage = page;
		}
		void displaydata()
		{
			cout<<"\n title":<<title;
			cout<<"\n price":<<price;
			cout<<"\n page":<<page;
		}
		static void showinpage()
		{
			cout<<"\n minimum page among book";
			
		}
		int Book::minpage=0;
		int main()
		{
			Book b[5];
			cout<<"enter data of 5 book:\n";
			for(int i=0; i<5; i++)
			B[i].readdata();
			cout<<"display book details:\n";
			for (int i=0;i<5;i++)
			B[i].displaydata();
			Book::showminpage();
			return 0;
			
		}
}
