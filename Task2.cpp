#include <iostream>
#define MAX 100
using namespace std;
int main()
{
	int x, tx[MAX];
	int n = 0;
    cout<<"Enter the number of employees \n ";
    cin>>n;
	int Number[MAX], Salary[MAX], Netpay[MAX];
	string name[MAX], Department[MAX];
	char Gender[MAX];
	int sum = 0, sum1 = 0,sum2 = 0;
	cout << "Enter Employee details \n (Number, Name, Gender(F/M), Department, Salary) \n";
	for (x = 0; x < n; x++) {
		cout << "Employee [" << x << "] : \n ";
		cin >>Number[x] >> name[x] >> Gender[x] >> Department[x] >> Salary[x];
		tx[x] = Salary[x] * (0.5);
		Netpay[x] = Salary[x] - tx[x];
		sum += Netpay[x];
		sum1 += Salary[x];
		sum2 += tx[x];

	}
	cout << "Number" << "     \t" << "Name" << "    \t" << "Gender" << "     \t" << "Department" << "       \t" << "Salary" << "       \t" << "Tax" << "         \t" << "Netpay" << "     \t" << "\n";
	for (x = 0; x < n; x++) {
		cout << Number[x] << "       \t" << name[x] << "       \t" << Gender[x] << "       \t" << Department[x] << "       \t" << Salary[x] << "        \t" << tx[x] << "        \t" << Netpay[x] << "       \t"<<"\n";
	}
	cout << "Total                                                                   " << sum1 << "              " << sum2 << "            " << sum << "\n";
}

