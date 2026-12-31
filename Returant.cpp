#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
void MainMenu();
void buyerpanel();
void sellerpanel();
void bill() ;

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

void buyerpanel()
{
    int choice, quantity;

    cout<<"\n====== BUYER PANEL ======\n";

    cout<<"\n1. Burger";
    cout<<"\n2. Pizza";
    cout<<"\n3. Sandwich";
    cout<<"\n4. Fries";
    cout<<"\n5. Cold Drink";

    cout<<"\n\nSelect Food Item: ";
    cin>>choice;

    switch(choice)
    {
        case 1:
            cout<<"\nYou selected Burger";
            break;

        case 2:
            cout<<"\nYou selected Pizza";
            break;

        case 3:
            cout<<"\nYou selected Sandwich";
            break;

        case 4:
            cout<<"\nYou selected Fries";
            break;

        case 5:
            cout<<"\nYou selected Cold Drink";
            break;

        default:
            cout<<"\nInvalid Choice!";
            return;
    }

    cout<<"\nEnter Quantity: ";
    cin>>quantity;

    if(quantity <= 0)
    {
        cout<<"\nInvalid Quantity!";
        return;
    }

    cout<<"\nYour order selection is successful!";
    cout<<"\nQuantity: "<<quantity<<endl;

    bill ();
}

void sellerpanel()
{
    int choice;

    cout<<"\n====== SELLER PANEL ======\n";
    cout<<"1. View Menu\n";
    cout<<"2. Add Food Item\n";

    cout<<"Enter Choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1:
            cout<<"Displaying Menu...";
            break;

        case 2:
            cout<<"Add New Food Item";
            break;

        default:
            cout<<"Invalid Choice!";
    }
}
