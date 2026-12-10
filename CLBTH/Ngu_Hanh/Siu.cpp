#include <iostream>

using namespace std;
int sum(int number) {

    int digit1 = number / 1000;        
    int digit2 = (number / 100) % 10;  
    int digit3 = (number / 10) % 10;  
    int digit4 = number % 10;             
    int total = digit1 + digit2 + digit3 + digit4;
    return total;
}
int main()
{
//	freopen("Siu.INP","r",stdin);
//	freopen("Siu.OUT","w",stdout);
	int nam,n,m,thiencan,hangchi,k,l,j,nguhanh,haisocuoi;
	int gioitinh;
	cin>>gioitinh;
	cin>>nam;
	n=nam-1;
	thiencan=n%10;
	haisocuoi=(n%100);
	hangchi=haisocuoi%12;
	//Thiên can
	if(thiencan==0)
	{
		cout<<"Canh ";
		l=4;
	}
	else if(thiencan==1)
	{
		cout<<"Tan ";
		l=4;
	}
	else if(thiencan==2)
	{
		cout<<"Nham ";
		l=5;
	}
	else if(thiencan==3)
	{
		cout<<"Quy ";
		l=5;
	}
	else if(thiencan==4)
	{
		cout<<"Giap ";
		l=1;
	}
	else if(thiencan==5)
	{
		cout<<"At ";
		l=1;
	}
	else if(thiencan==6)
	{
		cout<<"Binh ";
		l=2;
	}
	else if(thiencan==7)
	{
		cout<<"Dinh ";
		l=2;
	}
	else if(thiencan==8)
	{
		cout<<"Mau ";
		l=3;
	}
	else 
	{
		cout<<"Ky ";
		l=3;
	}
	//Ðia chi
	if(hangchi==0)
	{
		cout<<"Ty";
		j=0;
	}
	else if(hangchi==1)
	{
		cout<<"Suu";
		j=0;
	}
	else if(hangchi==2)
	{
		cout<<"Dan";
		j=1;
	}
	else if(hangchi==3)
	{
		cout<<"Mao";
		j=1;
	}
	else if(hangchi==4)
	{
		cout<<"Thin";
		j=2;
	}
	else if(hangchi==5)
	{
		cout<<"Ty";
		j=2;
	}
	else if(hangchi==6)
	{
		cout<<"Ngo";
		j=0;
	}
	else if(hangchi==7)
	{
		cout<<"Mui";
		j=0;
	}
	else if(hangchi==8)
	{
		cout<<"Than";
		j=1;
	}
	else if(hangchi==9)
	{
		cout<<"Dau";
		j=1;
	}
	else if(hangchi==10)
	{
		cout<<"Tuat";
		j=2;
	}
	else 
	{
		cout<<"Hoi";
		j=2;
	}
	//menh sinh
	m=sum(n);
	cout<<endl;
	switch (gioitinh)
	{
		case 0:
			{
				k=m%9;
				if(k==1)
				{
					cout<<"Can ";
				}
				else if(k==2)
				{
					cout<<"Can ";
				}
				else if(k==3)
				{
					cout<<"Doai ";
				}
				else if(k==4)
				{
					cout<<"Can ";
				}
				else if(k==5)
				{
					cout<<"Ly ";
				}
				else if(k==6)
				{
					cout<<"Kham ";
				}
				else if(k==7)
				{
					cout<<"Khon ";
				}
				else if(k==8)
				{
					cout<<"Chan ";
				}
				else
				{
					cout<<"Ton ";
				}
			}
			break;
		case 1:
			{
				k=m%9;
				if(k==1)
				{
					cout<<"Kham ";
				}
				else if(k==2)
				{
					cout<<"Ly ";
				}
				else if(k==3)
				{
					cout<<"Can ";
				}
				else if(k==4)
				{
					cout<<"Doai ";
				}
				else if(k==5)
				{
					cout<<"Can ";
				}
				else if(k==6)
				{
					cout<<"Khon ";
				}
				else if(k==7)
				{
					cout<<"Ton ";
				}
				else if(k==8)
				{
					cout<<"Chan ";
				}
				else
				{
					cout<<"Khon ";
				}
			}
			break;	
	}
	nguhanh=(j+l)%5;
	if(nguhanh==1)
	{
		cout<<"Kim";
	}
	else if(nguhanh==2)
	{
		cout<<"Thuy";
	}
	else if(nguhanh==3)
	{
		cout<<"Hoa";
	}
	else if(nguhanh==4)
	{
		cout<<"Tho";
	}
	else
	{
		cout<<"Moc";
	}
	
}

