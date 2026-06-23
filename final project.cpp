#include<iostream>
#include<fstream>
#include<string.h>
#include<cstring>
using namespace std;
struct Record
{
	string type;
	int amount;
};
struct Record R;
int count =0;
void topcategory();
void resultreport();
void searchdata();
void reports();
void adddata();
void updatedata();
void deletedata();
void displaydata();
int main()
{
	char ch,c;
	start:
	do
	{
	system("cls");
	cout<<"Enter option from 1 to 4"<<endl;
	cout<<"1) Manage menu"<<endl;
	cout<<"2) Search menu"<<endl;
	cout<<"3) Reports of menu"<<endl;
	cout<<"4) Exit"<<endl;
	cin>>ch;
	if (ch=='1')
	{
		system("cls");
		cout<<"Enter option from a to e"<<endl;
		cout<<"a) Add menu"<<endl;
		cout<<"b) Update menu"<<endl;
		cout<<"c) Delete menu"<<endl;
		cout<<"d) Display menu"<<endl;
		cout<<"e) Exit"<<endl;
		cin>>ch;
		if(ch=='e')
		{
			goto start;
		}
		if(ch=='a')
		{
			adddata();
		}
		if(ch=='b')
		{
			updatedata();
		}
		if(ch=='c')
		{
			deletedata();
		}
		if(ch=='d')
		{
			displaydata();
		}
	}
	if(ch=='2')
	{
		searchdata();
	}
	if(ch=='3')
	{
		reports();
	}
	if(ch=='4')
	{
		exit(0);
	}
	cout<<"do you want to continue? y/N";
	cin>>c;
		}
	while(c=='y' || c=='Y');
	return 0;
	}
void adddata()
{
	system("cls");    
    fstream Myfile("Record.txt",ios::app);
    cout<<"Enter menu type:";
    cin>>R.type;
    
    int temp;
    cout<<"Enter amount:";
    cin >>R.amount;
   	Myfile<<R.type<<"    "<<R.amount<<endl;
   	Myfile.close();
   	count++; 
}
void updatedata()
{
	string menu;
	cout<<"Enter name of menu you want to delete";
	cin>>menu;
	ifstream Myfile("Record.txt");
	ofstream newfile("temp.txt");
	int x=0;
	while(Myfile>>R.type>>R.amount)
	{
		if(menu!=R.type)
		{
				newfile<<R.type<<"    "<<R.amount<<endl;
		}
		if(menu==R.type)
		{
			x=1;
		}
		}
	if(x==0)
	{
		cout<<"menu not found try again"<<endl;
		//goto top;
			}
	else
	{
		newfile.close();
		Myfile.close();
		count--;
		remove("Record.txt");
			
		rename("temp.txt","Record.txt");
	}
		adddata();
}
void deletedata()
{
	string menu;
	cout<<"Enter name of menu you want to delete";
	cin>>menu;
	ifstream Myfile("Record.txt");
	ofstream newfile("temp.txt");
	int x=0;
	while(Myfile>>R.type>>R.amount)
	{
		if(menu!=R.type)
		{
			
			newfile<<R.type<<"    "<<R.amount<<endl;
		}
		if(menu==R.type)
		{
			x=1;
		}
	
	}
	if(x==0)
	{
		cout<<"menu not found try again"<<endl;
		//goto top;
		
	}
	else
	{
		newfile.close();
		Myfile.close();
		count--;
		remove("Record.txt");
			
		rename("temp.txt","Record.txt");
	}
	    
}
void displaydata()
{
	
        cout<<"menu type"<<"       "<<"amount"<<endl;
	    ifstream Myfile("Record.txt");
	    while(Myfile>>R.type>>R.amount)
		 
	{

	  	cout<<R.type<<"       "<<R.amount<<endl;
    }
	
}

void reports()
{
	char z;
	system("cls");
	cout<<"select option from a to c"<<endl;
	cout<<"a)top category report"<<endl;
	cout<<"b)Result of Report"<<endl;
	cout<<"c)Exit"<<endl;
	cin>>z;
		if(z=='a')
		{
			topcategory();
		}
		if(z=='b')
		{
			resultreport();
		}
		if(z=='c')
		{
			return;
		}
	}
void searchdata()
{
		int choice,RN,y=0;
	string NAME;
	
	system("cls");
	start:
	cout<<"1-Search by Name"<<endl;
	cout<<"2-Search by amount"<<endl;
	cin>>choice;
	if(choice==1)
	{
			cout<<"Enter the name of menu to search:";
			cin>>NAME;
			ifstream Myfile("Record.txt");
			while(Myfile>>R.type>>R.amount)
		{
			if(NAME==R.type)
			{
				y=1;
				cout<<R.type<<"       "<<R.amount<<endl;
			}
				}
		   if(y!=1) 
	{
		cout<<"invalid data try again"<<endl;
		goto start;
	}
    }
        if(choice==2)
    {
    			cout<<"Enter price to search:";
			    cin>>RN;
			    ifstream Myfile("Record.txt");
			     while(Myfile>>R.type>>R.amount)
	    	{
		      	if(RN==R.amount)
			{
				y=1;
					cout<<R.type<<"       "<<R.amount<<endl;
			}
		
		   if(y!=1) 
		{
		cout<<"invalid data try again"<<endl;
		goto start;
		}
    }
		}
}
void topcategory()
{
	Record R;
	int amount_small, amount_large;
	string name_small, name_large;
	ifstream Myfile("Record.txt");
	int i=0;
	Myfile>>R.type>>R.amount;
	name_small = R.type;
	name_large = R.type;
	amount_small = R.amount;
	amount_large = R.amount;

	while(Myfile>>R.type>>R.amount)
		 	{
		if(R.amount>amount_large)
		{
			amount_large=R.amount;
			name_large=R.type;
				}
		if(R.amount<amount_small)
		{
			amount_small=R.amount;
			name_small=R.type;
					}
		  }
    cout<<"Highest amount:"<<"		"<<name_large<<"		"<<amount_large<<endl;
    cout<<"Lowest amount:"<<"		"<<name_small<<"		"<<amount_small<<endl;
    }
void resultreport()
{
	Record R;
	int sum = 0;
	cout<<"menu details are as follows"<<endl;
	cout<<"Type"<<"       "<<"Amount"<<endl;
	ifstream Myfile("Record.txt");
	while(Myfile>>R.type>>R.amount)
		 	{
		sum = sum + R.amount;
	  	cout<<R.type<<"       "<<R.amount<<endl;
	  	}
    cout<<"Total amount ="<<sum<<endl;
	}

