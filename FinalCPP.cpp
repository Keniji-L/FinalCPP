#include <iostream>
using namespace std;

void line()
{
	cout<<endl<<"=================================================="<<endl<<endl;
}

int main()
{
	string password;
	int counterror=0,totalEven=0,totalOdd=0,minE=99999,maxE=0,minO=99999,maxO=0;
	int numten[10] ;
	int length=sizeof(numten) / sizeof(numten[0]);
	cout<<"=================================================="<<endl<<endl;
	do
	{
		cout<<"Input Password : ";cin>>password;

		if(password!="12345")
		{
			counterror++;
			if(counterror!=4)
			{
				cout<<"Input Password at "<<counterror<<" no correct"<<endl<<endl;
			}
		}
	}while(password !="12345" && counterror!=4);
	
	line();
	
	if(password=="12345")
	{
		for(int i=0 ; i < length;i++)
		{
			cout<<"Input Number "<<i+1<<" = ";cin>>numten[i];
			line();
		}
		
		cout<<"Even Number 5 Number Is ";
		for(int i=0 ; i < length;i++)
		{
			if(!(numten[i]%2))
			{
					cout<<numten[i]<<" ";
			}
		}
		
		cout<<endl;
		
		cout<<"Odd  Number 5 Number Is ";
		for(int i=0 ; i < length;i++)
		{
			if(numten[i]%2)
			{
					cout<<numten[i]<<" ";
			}
		}
		
		cout<<endl;
		line();
		
		cout<<"Even Number ";
		for(int i=0 ; i < length;i++)
		{
			if(!(numten[i]%2))
			{
					cout<<"*"<<" ";
			}
		}
		
		cout<<endl;
		
		cout<<"Odd  Number ";
		for(int i=0 ; i < length;i++)
		{
			if(numten[i]%2)
			{
					cout<<"*"<<" ";
			}
		}
		
		cout<<endl;
		line();
		
		cout<<"Total Even Number = ";
		for(int i=0 ; i < length;i++)
		{
			if(!(numten[i]%2))
			{
					totalEven+=numten[i];
			}
		}
		cout<<totalEven;
		
		cout<<endl;
		
		cout<<"Total Odd Number = ";
		for(int i=0 ; i < length;i++)
		{
			if(numten[i]%2)
			{
					totalOdd+=numten[i];
			}
		}
		cout<<totalOdd;
		
		cout<<endl;
		line();
		system("pause"); 
		line();
		
		for(int i=1 ; i <= length;i++)
		{
			
			if(length>1)
			{
				for(int l=1; l<=12 ; l++)
				{
					cout<<i<<" x "<<l<<" = "<<i*l<<endl<<endl;
				}
			}
			system("pause"); 
		}
		
		line();
		
		for(int i=0 ; i < length;i++)
		{

			if(numten[i]%2)
			{
				if(minE>numten[i])
				{
					minE=numten[i];

				}
			
				if(maxE<numten[i])
				{
					maxE=numten[i];

				}
			}
		}
		
		for(int i=0 ; i < length;i++)
		{
			if(!(numten[i]%2))
			{
				if(minO>numten[i])
				{
					minO=numten[i];
				}
				
				if(maxO<numten[i])
				{
					maxO=numten[i];
				}
			}
		}
		
		cout<<"Odd Number is the smallest is "<<minE<<" and the most is "<<maxE<<endl;
		cout<<"Even Number is the smallest is "<<minO<<" and the most is "<<maxO<<endl;

		

	}
	
	return 0;
}
