#include <iostream>
#include <iomanip>
using namespace std;
int main(){
	int code[5]={110,120,130,140,150};
	string particulars[5]={"panga","jembe","slasher","hammer","pliers"};
	int price[5]={350,250,200,450,210};
	int quantity[5]={12,10,11,12,34};
	float cost[5];
	float total=0;
	int count = 0;
	cout<<"============  Nuru Hardware ltd.  ============="<<"\n";
	cout<<"\n";
	cout<<left<<setw(10)<<"code"<<setw(15)<<"particulars"<<setw(10)<<"price"<<setw(10)<<"quantity"<<"cost"<<"\n";
	
	for(int i=0;i<5;i++){
		cost[i]=price[i]*quantity[i];
		total += cost[i];
		count += 1;
			cout<<left<<setw(10)<<code[i]<<setw(15)<<particulars[i]<<setw(10)<<price[i]<<setw(10)<<quantity[i]<<cost[i]<<"\n";
	}
	cout<<""<<setw(45)<<right<<""<<"\n";
	cout<<"total"<<setw(40)<<right<<"Ksh "<<total<<"\n";
	cout<<setw(52)<<"  ===== \n";
	cout<<"items " << count<<"\n";
	 return 0;
}
