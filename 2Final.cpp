#include <iostream>
using namespace std;

void line()
{
	cout<<endl<<"=================================================="<<endl<<endl;
}

int main()
{
	string password;
	int counterror=0,totalEven=0,totalOdd=0;
	int countEven=0,countOdd=0;
	int minE=99999,maxE=-99999,minO=99999,maxO=-99999;
	int numten[10];
	int length=sizeof(numten)/sizeof(numten[0]);

	cout<<"=================================================="<<endl<<endl;
	do
	{
		cout<<"Input Password : ";cin>>password;
		if(password!="12345")
		{
			counterror++;
			if(counterror!=4)
			{
				cout<<"Input password at "<<counterror<<" no correct"<<endl<<endl;
			}
		}
	}while(password!="12345" && counterror!=4);

	line();

	if(password=="12345")
	{
		for(int i=0;i<length;i++)
		{
			cout<<"Input Number "<<i+1<<" = ";cin>>numten[i];
			line();
		}

		for(int i=0;i<length;i++)
		{
			if(numten[i]%2==0) countEven++; else countOdd++;
		}

		cout<<"Even Number "<<countEven<<" Number Is ";
		for(int i=0;i<length;i++)
			if(numten[i]%2==0) cout<<numten[i]<<" ";
		cout<<endl;

		cout<<"Odd  Number "<<countOdd<<" Number Is ";
		for(int i=0;i<length;i++)
			if(numten[i]%2) cout<<numten[i]<<" ";
		cout<<endl;
		line();

		cout<<"Plot graph"<<endl<<endl;

		cout<<"Even Number ";
		for(int i=0;i<countEven;i++) cout<<"* ";
		cout<<endl;

		cout<<"Odd  Number ";
		for(int i=0;i<countOdd;i++) cout<<"* ";
		cout<<endl;
		line();

		for(int i=0;i<length;i++)
		{
			if(numten[i]%2==0) totalEven+=numten[i];
			else totalOdd+=numten[i];
		}
		cout<<"Total Even Number = "<<totalEven<<endl;
		cout<<"Total Odd  Number = "<<totalOdd<<endl;

		line();
		system("pause");
		line();


		for(int i=2;i<=10;i++)
		{
			for(int l=1;l<=12;l++)
			{
				cout<<i<<" x "<<l<<" = "<<i*l<<endl<<endl;
			}
			system("pause");
		}

		line();

		for(int i=0;i<length;i++)
		{
			if(numten[i]%2)
			{
				if(minO>numten[i]) minO=numten[i];
				if(maxO<numten[i]) maxO=numten[i];  
			}
			else
			{
				if(minE>numten[i]) minE=numten[i];
				if(maxE<numten[i]) maxE=numten[i];
			}
		}

		cout<<"Odd Number is the smallest is "<<minO<<" and the most is "<<maxO<<endl<<endl;
		cout<<"Even Number is the smallest is "<<minE<<" and the most is "<<maxE<<endl;

		line();
		system("pause");
	}

	return 0;
}
