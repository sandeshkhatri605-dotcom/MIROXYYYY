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
			cout <<"enter the book title\n";
			cin>>title;
			cout<<"enter the price\n";
			cin>>price;
			cout<<"enter the page count\n";
			cin>>page;
			if (minpage==0||page<minpage)
			minpage = page;
		}
		void displaydata()
		{
			cout<<"\ntitle"<<title;
			cout<<"\n price"<<price;
			cout<<"\n page"<<page;
		}
		static void showinpage()
		{
			cout<<"\n minimum page among book";
			
		}
};
		int Book::minpage=0;
		int main()
		{
			Book b[5];
			cout<<"enter data of 5 book:\n";
			for(int i=0; i<5; i++)
			b[i].readdata();
			cout<<"display book details:\n";
			for (int i=0;i<5;i++)
			b[i].displaydata();
			Book::showinpage();
			return 0;
			
		}

