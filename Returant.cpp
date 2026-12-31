#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
int MainMenu();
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
    int price, quantity;
    int stock = 50;

    cout<<"\n====== SELLER PANEL ======\n";

    cout<<"\n1. View Food Menu";
    cout<<"\n2. Add Food Item";
    cout<<"\n3. View Stock";
    cout<<"\n4. Update Stock";

    cout<<"\nEnter Choice: ";
    cin>>choice;

    switch(choice)
    {
        // MEMBER 1: MENU MANAGEMENT

        case 1:
            cout<<"\n====== FOOD MENU ======\n";
            cout<<"1. Burger - Rs. 300\n";
            cout<<"2. Pizza - Rs. 800\n";
            cout<<"3. Sandwich - Rs. 250\n";
            cout<<"4. Fries - Rs. 200\n";
            break;

        case 2:
        {
            string food;

            cout<<"\nEnter Food Name: ";
            cin>>food;

            cout<<"Enter Food Price: ";
            cin>>price;

            if(price > 0)
            {
                cout<<"\nFood Added Successfully!";
                cout<<"\nFood: "<<food;
                cout<<"\nPrice: Rs. "<<price;
            }
            else
            {
                cout<<"\nInvalid Price!";
            }
            break;
        }

        // MEMBER 2: STOCK MANAGEMENT

        case 3:
            cout<<"\nAvailable Stock: "<<stock;
            break;

        case 4:
            cout<<"\nEnter New Stock Quantity: ";
            cin>>quantity;

            if(quantity >= 0)
            {
                stock = quantity;
                cout<<"\nStock Updated Successfully!";
            }
            else
            {
                cout<<"\nInvalid Quantity!";
            }
            break;

        default:
            cout<<"\nInvalid Choice!";
    }
}
/*void sellerpanel()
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
}*/
