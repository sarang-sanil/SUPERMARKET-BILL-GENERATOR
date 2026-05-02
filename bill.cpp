#include<iostream>
#include<fstream>

using namespace std;

class shopping{
	int pcode;
	float price;
	float dis;
	string pname;
	
	public:
    void menu(){
			m:
			int choice;
			string email;
			string password;
			
			cout<<"\n\t\t\t\t+-----------------------------------------------------+\n";
			cout<<"\t\t\t\t|                                                     |\n";
			cout<<"\t\t\t\t|              Supermarket Main Menu                  |\n";
			cout<<"\t\t\t\t|                                                     |\n";
			cout<<"\t\t\t\t+-----------------------------------------------------+\n";
			cout<<"\n";
			cout<<"\t\t\t\t.____________________________________.\n";
			cout<<"\t\t\t\t|                                    |\n";
			cout<<"\t\t\t\t|     1)  Administrator              |\n";
			cout<<"\t\t\t\t|     2)  Customer                   |\n";
			cout<<"\t\t\t\t|     3)  Exit                       |\n";
			cout<<"\t\t\t\t|____________________________________|\n";
			cout<<"\t\t\t\t Please Select-   ";
			cin>>choice;
			
			switch(choice)
			{
				case 1:
					cout<<"\n\n\t\t\tPlease Login   ";
					cout<<"\n\t\t\tEnter Email: ";
					cin>>email;
					cout<<"\t\t\tEnter Password: ";
				    cin>>password;
					
					if(email=="sarang@gmail.com" && password=="srs21")
					{
						administrator();
					}
					else
					{
						cout<<"\n\t\t\tInvalid Email and Password \n";
					}	
					break;
					
				case 2:		
					customer();
			        break;    
			        
				case 3:
					exit(0);
					break;	
						
				default:
				   	cout<<"\n\t\t\t\t Please select from the given choices.\n";
			}	
			goto m;		 	
		}
		
		void administrator(){
			m:
			int choice;
		    cout<<"\n";
			cout<<"\t\t\t\t+-------------------------------------------------+\n";
			cout<<"\t\t\t\t|              Administrator Menu                 |\n";
			cout<<"\t\t\t\t+-------------------------------------------------+\n";
			cout<<"\t\t\t\t.__________________________________.\n";
			cout<<"\t\t\t\t|     1)  Add product              |\n";  
			cout<<"\t\t\t\t|                                  |\n";
			cout<<"\t\t\t\t|     2)  Modify product           |\n";
			cout<<"\t\t\t\t|                                  |\n";
			cout<<"\t\t\t\t|     3)  Delete product           |\n";
			cout<<"\t\t\t\t|                                  |\n";
			cout<<"\t\t\t\t|     4)  Back to main menu        |\n";
			cout<<"\t\t\t\t|----------------------------------|\n";
			cout<<"\t\t\t\t Please Select-  ";
			cin>>choice;
		
		switch(choice)
		{
			case 1:
				add();
				break;
			
			case 2:
			    edit();
				break;
				
			case 3:
			    rem();
				break;
				
			case 4:
			    menu();
				break;
				
			default :
			    cout<<"\n\t\t\tInvalid Choice!\n";				
		    }
		    goto m;
		}	
		
		void customer(){
			m:
			int choice;
		    cout<<"\n\n";
			cout<<"\t\t\t\t+--------------------------------------+\n";
			cout<<"\t\t\t\t|              Customer                |\n";
			cout<<"\t\t\t\t+--------------------------------------+\n";
			cout<<"\t\t\t\t._________________________.\n";
			cout<<"\t\t\t\t|    1)  Buy a product    |\n";
			cout<<"\t\t\t\t|    2)  Go back          |\n";
			cout<<"\t\t\t\t|-------------------------|\n";
			cout<<"\t\t\t\t Please Select-  ";
			cin>>choice;
			
			switch(choice)
			{
				case 1:
					receipt();
					break;
					
				case 2:
				    menu();
					break;
				
				default :
				    cout<<"\n\t\t\t\t Please enter the given choices.\n";		
			}
			goto m;
		}
		
		void add(){
			m:
			fstream data;
			int c;
			int token=0;
			float p;
			float d;
			string n;
			
			cout<<"\n\n\t\t________ Add new product_________ \n\n";
			cout<<"\t Code of the product: ";
			cin>>pcode;
			cout<<"\n\t Name of the product: ";
			cin>>pname;	
			cout<<"\n\t MRP of the product: ";
			cin>>price;
			cout<<"\n\t Discount of the product: ";
			cin>>dis;
			
			data.open("database.txt",ios::in);
			
			if(!data)
			{
				data.open("database.txt",ios::app|ios::out);
				data<<" "<<pcode<<" "<<pname<<" "<<price<<" "<<dis<<"\n";
				data.close();
			}
			else
			{
				data>>c>>n>>p>>d;
				
				while(!data.eof())
				{
					if(c==pcode)
					{
						token++;
					}
				    data>>c>>n>>p>>d;	
				}
				data.close();
			
			if(token==1)
			  goto m;
			else
			{
			    data.open("database.txt",ios::app|ios::out);
				data<<" "<<pcode<<" "<<pname<<" "<<price<<" "<<dis<<"\n";
				data.close();	
			}
		}
			cout<<"\n\t\t Data is stored. \n";									
	}
	
	void edit(){
		fstream data,data1;
		int pkey;
		int token=0;
		int c;
		float p;
		float d;
		string n;
		
		cout<<"\n\n\t__________Modify the data___________ \n";
		cout<<"\n\t Product code: ";
		cin>>pkey;
		
		data.open("database.txt",ios::in);
		if(!data)
		{
			cout<<"\n\t File doesn't exist ! \n";
		}
		else
		{
			data1.open("database1.txt", ios::app|ios::out);
			
			data>>pcode>>pname>>price>>dis;
			while(!data.eof())
			{
				if(pkey==pcode)
				{
					cout<<"\n\t New code of Product: ";
					cin>>c;
					cout<<"\n\t Product Name: ";
			        cin>>n;	
			        cout<<"\n\t Product MRP: ";
			        cin>>p;
			        cout<<"\n\t Product Discount: ";
			        cin>>d;
			        data1<<" "<<c<<" "<<n<<" "<<p<<" "<<d<<"\n";
			        cout<<"\n\t\t Data edited ! \n";
			        token++;
				}
				else
				{
					data1<<" "<<pcode<<" "<<pname<<" "<<price<<" "<<dis<<"\n";
				}
				data>>pcode>>pname>>price>>dis;
			}
			data.close();
			data1.close();
			
			remove("database.txt");
			rename("database1.txt","database.txt");
			
			if(token==0)
			{
				cout<<"\n\n Data not found. Sorry! \n";
			}
		}
	}
	
	void rem(){
		fstream data,data1;
		int pkey;
		int token=0;
		cout<<"\n\n\t____________Delete product____________ \n";
		cout<<"\n\t Product code: ";
		cin>>pkey;
		data.open("database.txt",ios::in);
		if(!data)
		{
			cout<<"\n\t File doesn't exist";
		}
		else
		{
			data1.open("database1.txt",ios::app|ios::out);
			data>>pcode>>pname>>price>>dis;
			while(!data.eof())
			{
				if(pkey==pcode)
				{
					cout<<"\n\n\t Product deleted successfully \n";
					token++;
				}
				else
				{
					data1<<" "<<pcode<<" "<<pname<<" "<<price<<" "<<dis<<"\n";
				}
				data>>pcode>>pname>>price>>dis;
		   }
		data.close();
		data1.close();
			
		remove("database.txt");
		rename("database1.txt","database.txt");
		
			if(token==0)
			{
				cout<<"\n\n Data not found. Sorry! \n";		
			}		
		}
	}
		
	void list(){
		fstream data;
		data.open("database.txt",ios::in);
		cout<<"\n\n___________________________________________________________________\n";
		cout<<"ProNo.\t\tName\t\t\tPrice\n";
		cout<<"\n\n___________________________________________________________________\n";
		data>>pcode>>pname>>price>>dis;
		while(!data.eof())
		{
			cout<<pcode<<"\t\t"<<pname<<"\t\t\t"<<price<<"\n";
			data>>pcode>>pname>>price>>dis;
		}
		data.close();
	}	
		
	void receipt(){
		fstream data;
		int arrc[100];
		int arrq[100];
		char choice;
		int c=0;
		float amount=0;
		float dis=0;
		float total=0;
		
		cout<<"\n\n\t\t\t _______________Receipt_______________ \n";
		data.open("database.txt",ios::in);
		if(!data)
		{
			cout<<"\n Empty data \n";
		}
		else
		{
			data.close();
			
			list();
			cout<<"\n____________________________________________________________________\n";
			cout<<"\n                                                                    \n";
			cout<<"\n                 Please place the order !                           \n";
			cout<<"\n                                                                    \n";
			cout<<"\n____________________________________________________________________\n";
			
			do
			{
				m:
				cout<<"\n\n Enter product code: ";
				cin>>arrc[c];
				cout<<"\n\n Enter the product quantity: ";
				cin>>arrq[c];
				for(int i=0;i<c;i++)
				{
					if(arrc[c]==arrc[i])
					{
						cout<<"\n\n Duplicate product code. Please try again.\n";
						goto m;
					}
				}
				c++;
				cout<<"\n\n Do you want to buy another product ? If yes press y else n: ";
				cin>>choice;
			} while(choice == 'y');
			  
			cout<<"\n\n__________________________________________RECEIPT________________________________________________\n";
			cout<<"\nProduct No.\t Product name\t Product quantity\tPrice\tAmount\tAmount with discount\n";
			
			for(int i=0;i<c;i++)
			{
				data.open("database.txt", ios::in);
				data>>pcode>>pname>>price>>dis;
				while(!data.eof())
				{
					if(pcode==arrc[i])
					{
						amount=price*arrq[i];
						dis=amount-(amount*dis/100);
						total=total+dis;
						cout<<"\n"<<pcode<<"\t\t "<<pname<<"\t\t  "<<arrq[i]<<"\t\t\t"<<price<<"\t  "<<amount<<"\t\t"<<dis;
						break;
					}
					data>>pcode>>pname>>price>>dis;
				}
				data.close();
			}
		}
		cout<<"\n\n_________________________________________________________________________________________________";
		cout<<"\n Total Amount: "<<total;
	}	
};

int main()
{
	shopping s;
	s.menu();
}
