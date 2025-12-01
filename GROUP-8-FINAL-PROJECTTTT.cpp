//Final Project Draft
//GROUP MEMBERS: 
// AGNAS, JEAN
// DEL SOCORRO, MARK LAURENCE
// PAMOR, JOHN KENLY
// TY, RYAN ROMWELL

#include <iostream>
using namespace std;
double totalPrice = 0.0; // Declare totalPrice variable
double totalPayment = 0.0; // variable for the total payment for all first and additional orders
double givenAmount = 0.0; // variable for the customers payment.
double change = 0.0;//   (change = totalPrice - givenAmount)
int order = 0;
int type;
//FUNCTION PROTOTYPES
void greet();
int create(int, int);
int selection();
void customerChange ();
void clearScreen ();
void devsDisplay();
void orderBreakdown(int, int, double);
void setType(int);
int getType();
   

int cont();

//CALLING OF FUNCTIONS		
int main()
{
	greet();
	int acc, pass;	
	int loginStatus = create(acc, pass);
    if (loginStatus == 0) 
	{
		cout << "======================================================="<<endl;
        cout << "ACCOUNT LOGIN FAILED. EXIT THE PROGRAM AND TRY AGAIN."<<endl;
    	cout << "======================================================="<<endl;
        return 0;
	}		
	do
    {
        int confirmOrder = selection();

        if (confirmOrder == 0)
        {
            cout << "=======================================================" << endl;
            cout << "ORDER NOT CONFIRMED! EXIT THE APPLICATION AND TRY AGAIN.";
            cout << "=======================================================" << endl;
            return 0;
        }

        customerChange();
        devsDisplay();

    } while (cont() != 0);

    cout << "Order Process Terminated." << endl;
		
return 0;
}

//START OF FUNCTION DECLARATION
void greet()
{
	cout << "Welcome To Kapehan"<<endl;
	cout << "=========================="<<endl;
} 

int create(int username, int password)
{
	int acc, pass;
	cout << "---LOGIN ACCOUNT---"<<endl;
        for (int j=3;j>=1;j--) // users have only 3 tries to ENTER ACCOUNT NUMBER and ACCOUNT PASSWORD, if operator fails to comply, 
			{				   // the program should be closed and run again.
				cout << "ENTER YOUR ACCOUNT NUMBER: ";
				cin >> acc;
				cout << "ENTER YOUR ACCOUNT PASSWORD: ";
				cin >> pass;
				cout << "=========================="<<endl;
					if (acc == 1000 &&	pass == 1001)
						{
							cout << "----ACCOUNT LOGIN SUCCESSFUL----"<<endl;
							cout << "=========================="<<endl;
							return 1;
						}
					else
						{
							cout << "Account Number or Account Password is incorrect, you have "<< j-1 << " chance(s) left."<<endl;
							cout << "=========================="<<endl;
								if(j == 1)
									{
										cout << "No more chance."<<endl;
									}
						}
      		}
return 0;
}

int selection()
{
	int type, choice, quantity;
    char additionalOrder;
	clearScreen();
	int totalPrice = 0.0;
    cout << "Select Coffee Type: [1]. HOT ESPRESSO  [2]. ICED ESPRESSO\n"; // selection of coffee type, if wala sa numbers 1 and 2 ang selection, mag ulit ulit lang mag ask ang program
    cin >> type;  															// na mag input ng number between 1 and 2.
	setType(type);													   
    	if (type == 1)
    		{
    			cout << "=========================="<<endl;
        		cout << "You've Selected HOT ESPRESSO." <<endl;
        		cout << "[1]. AMERICANO - $105"<<endl;
        		cout << "[2]. CAPPUCCINO - $105"<<endl;
        		cout << "[3]. CARAMEL MACCHIATO - $120"<<endl;
       		 	cout << "[4]. CAFE LATTE - $110"<<endl;
        		cout << "[5]. VANILLA LATTE - $115"<<endl;
      			cout << "Enter your choice: ";
   					cin >> choice;
        				if (choice >= 1 && choice <= 5) // pag wala sa 1-5 ang pinili, mag aask ulit ang program nung nasa taas tapos dapat 1-5 na ang ilagay sa sunod na pag ask, kung hindi
    						{							// tuloy tuloy pa rin sa pag ask ang program na mag input ng 1-5.
       							cout << "Enter the quantity: ";
        						cin >> quantity;
        						cout << "=========================="<<endl;
									switch (choice)
										{
        									case 1:
        										{
        											totalPrice += 105 * quantity;
        											totalPayment += totalPrice;
        											orderBreakdown(choice, quantity, totalPrice);
            										break;
												} 
        									case 2:
        										{
        											totalPrice += 105 * quantity;
        											totalPayment += totalPrice;
        											orderBreakdown(choice, quantity, totalPrice);
            										break;
												}      
        									case 3:
        										{
        											totalPrice += 120 * quantity;
        											totalPayment += totalPrice;
        											orderBreakdown(choice, quantity, totalPrice);
            										break;
												}   
        									case 4:
        										{
        											totalPrice += 120 * quantity;
        											totalPayment += totalPrice;
        											orderBreakdown(choice, quantity, totalPrice);
        	 										break;
												}
        									case 5:
        										{
        											totalPrice += 115 * quantity;
        											totalPayment += totalPrice;
        											orderBreakdown(choice, quantity, totalPrice);
            										break;
												}      
       									}
       						}
       					else
       					{
       						cout << "Select only from 5 choices ABOVE."; // eto na yung sinasabi ko sa comment sa taas.
							selection(); // 
							cout << "=========================="<<endl;	
						}
       	cout << "Your order total is: $" << totalPayment << endl;
       	cout << "=========================="<<endl;
        cout << "Do you want to place an additional order? (y/n): ";
        cin >> additionalOrder;
        cout << "=========================="<<endl;
  	    	if (additionalOrder == 'y' || additionalOrder == 'Y') // dito naman, if may enter ng yes ang customer, mag ccall ulit ng sa selection function. mag open ulit
        		{												  // yung coffee type chuchu, uulit lang yung process.
        			selection();
            		order++; // itong order++, yan yung count ng order ni customer if naka ilang beses siya nag order.
       			}
        	else
        		{
        			order++; // itong order++, yan yung count ng order ni customer if naka ilang beses siya nag order.
        			char confirm;
        			cout << "Please enter 'Y' to confirm your order: ";
        			cin >> confirm;
        				if(confirm == 'y' || confirm == 'Y')
        					{
        						cout << "Order Confirmed."<<endl;
        						cout << "=========================="<<endl;;
        						cout << "Please pay your order here." << endl;
        						return 1; // eto na yung sinasabi ko sa int main na comment, if hindi successful and process, return 0 siya, mag end na ang program.
							}
            			else
            				{
            					return 0;
							}
        		}
   			} 			
	else if (type == 2) // same comments sa if (type == 1), paki basa nalang ulit.
    {
    	cout << "=========================="<<endl;
        cout << "You've Selected ICED ESPRESSO." <<endl;
        cout << "[1]. ICED AMERICANO - $110"<<endl;
        cout << "[2]. ICED LATTE - $120 "<<endl;;
        cout << "[3]. ICED CARAMEL MACCHIATO - $125 "<<endl;
        cout << "[4]. ICED MOCHA - $120"<<endl;
        cout << "[5]. ICED VANILLA LATTE - $115" <<endl;    	
        cout << "Enter your choice: ";
   		cin >> choice;
			if (choice >= 1 && choice <= 5)
    			{
       				cout << "Enter the quantity: ";
        			cin >> quantity;
        			cout << "=========================="<<endl;
						switch (choice)
       						{
        						case 1:
        							{
        								totalPrice += 110 * quantity;
        								totalPayment += totalPrice;
        								orderBreakdown(choice, quantity, totalPrice);
            							break;
									} 
        						case 2:
        							{
        								totalPrice += 120 * quantity;
        								totalPayment += totalPrice;
        								orderBreakdown(choice, quantity, totalPrice);
            							break;
									}      
        						case 3:
        							{
        								totalPrice += 125 * quantity;
        								totalPayment += totalPrice;
        								orderBreakdown(choice, quantity, totalPrice);
            							break;
									}   
        						case 4:
        							{
        								totalPrice += 120 * quantity;
        								totalPayment += totalPrice;
        								orderBreakdown(choice, quantity, totalPrice);
        	 							break;
									}
        						case 5:
        							{
        								totalPrice += 115 * quantity;
        								totalPayment += totalPrice;
        								orderBreakdown(choice, quantity, totalPrice);
            							break;
									}      
       						}
       			}
       		else
       			{
       				cout << "Select only from 5 choices ABOVE.";
					selection();
					cout << "=========================="<<endl;	
				}
       	cout << "Your order total is: $" << totalPayment << endl;
       	cout << "=========================="<<endl;
		cout << "Do you want to place an additional order? (y/n): ";
        	cin >> additionalOrder;
        	cout << "=========================="<<endl;
				if (additionalOrder == 'y' || additionalOrder == 'Y')
        			{
        				selection();
            			order++;
       			 	}
       			else
       				{
       					order++;
       					char confirm;
        				cout << "Please enter 'Y' to confirm your order: ";
        				cin >> confirm;
        					if(confirm == 'y' || confirm == 'Y')
        						{
        							cout << "Order Confirmed."<<endl;
        							cout << "=========================="<<endl;
        							cout << "Please pay your order here." << endl;
        							return 1;
								}
    						else
    							{
           							return 0;
								}
        			}
    }
   	else
   		{
        	cout << "INVALID CHOICE. SELECT ONLY FROM THE 2 OPTIONS." << endl; 
       		selection();  		
    	}
    	return 1;
}

// Function to display order breakdown
void orderBreakdown(int choice, int quantity, double itemTotal)
{
	
    cout << "Order Breakdown:" << endl;
    cout << "----------------" << endl;
    cout << "Item: ";
    int coffeeType = getType();
    if (coffeeType == 1)
    {
    	switch (choice)
    		{
    		case 1:
        		cout << "AMERICANO";
        		break;
        		
    		case 2:
        		cout << "CAPPUCCINO";
        		break;
        		
   			case 3:
        		cout << "CARAMEL MACCHIATO";
        		break;
        		
    		case 4:
        		cout << "CAFE LATTE";
        		break;
        		
    		case 5:
        		cout << "VANILLA LATTE";
        		break;	
			}
	}
	else if (coffeeType == 2)
	{
        switch (choice)
        {
        case 1:
            cout << "ICED AMERICANO";
            break;
        case 2:
            cout << "ICED LATTE";
            break;
        case 3:
            cout << "ICED CARAMEL MACCHIATO";
            break;
        case 4:
            cout << "ICED MOCHA";
            break;
        case 5:
            cout << "ICED VANILLA LATTE";
            break;
        default:
            cout << "INVALID CHOICE";
        }
    }
    else
    {
        cout << "INVALID TYPE";
    }

    cout << "\nQuantity: " << quantity << endl;
    cout << "Total Price: $" << itemTotal << endl;
    cout << "----------------" << endl;
}
    
void customerChange()
{
    clearScreen();
    cout << "Enter your money on hand: $";
    cin >> givenAmount;

    while (givenAmount < totalPayment)
    {
        cout << "Enter more or exact amount needed to be paid: $";
        cin >> givenAmount;
    }

    change = givenAmount - totalPayment;

    cout << "Please wait for your receipt..." << endl;
    clearScreen();

    cout << "======================" << endl;
    cout << "===    RECEIPT      ===" << endl;
    cout << "======================" << endl;
    cout << "Number of Order: " << order << endl;
    cout << "Payment: $" << givenAmount << endl;
    cout << "Total Price: $" << totalPayment << endl;

    if (givenAmount > totalPayment)
    {
        cout << "Change: $" << change << endl;
    }
    else
    {
        cout << "Exact amount was given. No Change." << endl;
    }

    cout << "======================" << endl;
    cout << "THANK YOU FOR CHOOSING KAPEHAN!" << endl;
    cout << "COME AGAIN AND HAVE A GREAT DAY!" << endl;
    cout << "======================" << endl;
    cout << "======================" << endl;
    cout << "======================" << endl;

    // Reset variables for the next order
    totalPrice = 0.0;
    totalPayment = 0.0;

    //order++;
}


int cont()
{
    char g;
    cout << "Next order? (y/n): ";
    cin >> g;

    if (g == 'y' || g == 'Y')
    {
        return 1;  // Indicate that the user wants to continue with the next order
    }
    else
    {
        return 0;  // Indicate that the user wants to end the program
    }
}

void setType(int coffeeType) 
{
    type = coffeeType;
}

int getType() {
    return type;
}
	
void clearScreen ()
{
	for (int i=1;i<=5;i++)
	{
		cout << endl;
	}
}

void devsDisplay()
{
	clearScreen();
	cout << "GROUP 8 "<<endl;
	cout << "JEAN AGNAS"<<endl;
	cout << "MARK LAURENCE DEL SOCORRO"<<endl;
	cout << "JOHN KENLY PAMOR"<<endl;
	cout << "RYAN ROMWELL TY"<<endl;
	clearScreen();
	
}


