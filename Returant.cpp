#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int MainMenu();
int buyerpanel();
int sellerpanel();
int main()
{
		int choice;
	do
	{
	MainMenu();
	cout<<"Enter your choice";
	cin>>choice;
	switch(choice)
	{
		case 1:
		buyerpanel();
		break;
		case 2:
		sellerpanel();
		break;
		case 3:
		cout<<"======Good By======";
		break;
		default:
		cout<<"Invalid Choice";
		break;		
	}
	}while(choice!=3);
}
MainMenu()
{
	cout<<"\n==================================\n";
	cout<<"======RESTURANT MANAGMENT SYSTEM======"<<endl;
	cout<<"1.Buyer panel\n2.Seller panel\n3.Exit\n";
}
buyerpanel()
{
	cout<<"Wellcome";
}
sellerpanel()
{
	cout<<"Wellcome";
}
