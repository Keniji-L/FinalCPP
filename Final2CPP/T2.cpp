#include <iostream>
using namespace std;
void l()
{
	cout<<endl<<"==================================================="<<endl<<endl;
}
int main()
{
	string pass;
	int ce=0,cE=0,cO=0,tE=0,tO=0;
	int nO=99999,nE=99999,xO=-99999,xE=-99999;
	int ar[10];
	int le=sizeof(ar)/sizeof(ar[0]);
	cout<<"==================================================="<<endl<<endl;
	do
	{
		cout<<"Input Password = ";cin>>pass;
		if(pass!="12345")
		{
			ce++;
			if(ce!=4)
			{
				cout<<"Input password at "<<ce<<" no correct"<<endl<<endl;
			}
				
		}	
	}while(pass!="12345" && ce!=4);
	
	l();
	
	if(pass=="12345")
	{
		for(int i=0;i<le;i++)
		{
			cout<<"Input Number "<<i+1<<" = ";cin>>ar[i];
			l();
		}
		for(int i=0;i<le;i++)
		{
			if(ar[i]%2==0) cE++;else cO++;
		}
		cout<<"Even Number "<<cE<<" Number Is ";
		for(int i=0;i<le;i++)
			if(ar[i]%2==0) cout<<ar[i]<<" ";
		cout<<endl<<endl;
		
		cout<<"Odd Number "<<cO<<" Number Is ";
		for(int i=0;i<le;i++)
			if(ar[i]%2!=0) cout<<ar[i]<<" ";
		cout<<endl;
		l();
		cout<<"Plot graph"<<endl<<endl;
		cout<<"Even Number ";	
		for(int i=0;i<cE;i++)cout<<"* ";
		cout<<endl<<endl;
		cout<<"Odd Number ";	
		for(int i=0;i<cO;i++)cout<<"* ";
		cout<<endl;
		l();
		for(int i=0;i<le;i++)if(ar[i]%2==0)tE+=ar[i];else tO+=ar[i];
		cout<<"Total Even Number = "<<tE<<endl<<endl;
		cout<<"Total Odd Number = "<<tO<<endl;
		l();
		system("pause");
		l();
		for(int i=2;i<=10;i++)
		{
			for(int j=1;j<=12;j++)
			{
				cout<<i<<" x "<<j<<" = "<<i*j<<endl<<endl;
			}
			system("pause");
			cout<<endl;
		}
		l();
		for(int i=0;i<le;i++)
		{
			if(ar[i]%2)
			{
				if(nO>ar[i])nO=ar[i];
				if(xO<ar[i])xO=ar[i];
			}
			else
			{
				if(nE>ar[i])nE=ar[i];
				if(xE<ar[i])xE=ar[i];
			}
		}
		if(cE==0){nE=0;xE=0;}
		if(cO==0){nO=0;xO=0;}	
		cout<<"Odd Number is the smallest is "<<nO<<" and the most is "<<xO<<endl<<endl;
		cout<<"Even Number is the smallest is "<<nE<<" and the most is "<<xE<<endl<<endl;
		l();
		system("pause");
	}
	return 0;
}
