#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
void MainMenu();
void buyerpanel();
void sellerpanel();
Void bill() ;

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

sellerpanel()
{
	cout<<"Wellcome";
}

void bill()
{
    int price, quantity, total;

    cout<<"\n====== GENERATE BILL ======\n";

    cout<<"\nEnter item price: ";
    cin>>price;

    cout<<"Enter quantity: ";
    cin>>quantity;

    if(price <= 0 || quantity <= 0)
    {
        cout<<"\nInvalid price or quantity!";
        return;
    }

    total = price * quantity;

    cout<<"\n========== BILL ==========\n";
    cout<<"Price: Rs. "<<price<<endl;
    cout<<"Quantity: "<<quantity<<endl;
    cout<<"--------------------------\n";
    cout<<"Total Amount: Rs. "<<total<<endl;
    cout<<"==========================\n";
}
