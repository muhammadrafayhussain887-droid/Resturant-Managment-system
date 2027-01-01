#include<iostream>
#include<string>
#include<iomanip>
using namespace std;
void MainMenu();
void buyerpanel();
void sellerpanel();
void bill(int choice, int quantity);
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
void MainMenu()
{
	cout<<"\n==================================\n";
	cout<<"======RESTURANT MANAGMENT SYSTEM======"<<endl;
	cout<<"1.Buyer panel\n2.Seller panel\n3.Exit\n";
}

void buyerpanel()
{
    int choice, quantity;

    cout<<"\n====== BUYER PANEL ======\n";

    cout<<"\n====== FOOD MENU ======\n";
            cout<<"1. Burger - Rs. 300\n";
            cout<<"2. Pizza - Rs. 800\n";
            cout<<"3. Sandwich - Rs. 250\n";
            cout<<"4. Fries - Rs. 200\n";
		   cout<<"5. Cold Drink - Rs. 100\n";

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

    bill (choice,quantity);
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
	   case 1:
            cout<<"\n====== FOOD MENU ======\n";
            cout<<"1. Burger - Rs. 300\n";
            cout<<"2. Pizza - Rs. 800\n";
            cout<<"3. Sandwich - Rs. 250\n";
            cout<<"4. Fries - Rs. 200\n";
		   cout<<"5. Cold Drink - Rs. 100\n";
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

void bill(int choice, int quantity)
{
    int price;

    switch(choice)
    {
        case 1:
            price = 300;
            break;

        case 2:
            price = 800;
            break;

        case 3:
            price = 250;
            break;

        case 4:
            price = 200;
            break;

        case 5:
            price = 100;
            break;
    }

    cout<<"\n====== CUSTOMER BILL ======\n";
    switch(choice)
{
    case 1:
        cout<<"Food Item: Burger"<<endl;
        break;

    case 2:
        cout<<"Food Item: Pizza"<<endl;
        break;

    case 3:
        cout<<"Food Item: Sandwich"<<endl;
        break;

    case 4:
        cout<<"Food Item: Fries"<<endl;
        break;

    case 5:
        cout<<"Food Item: Cold Drink"<<endl;
        break;
}
    cout<<"Quantity: "<<quantity<<endl;
    cout<<"Price: Rs. "<<price<<endl;
    cout<<"Total: Rs. "<<price * quantity<<endl;
}


