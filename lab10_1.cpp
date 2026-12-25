#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
	double loan, rate, pay, Interest, Total, afterPay;
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
    cin >> pay;
    
	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	cout << fixed << setprecision(2);
    for(int year = 1; loan > 0; year++){
        Interest = loan * (rate/100.0);
        Total = loan + Interest;

        double payment = pay;
        if(Total < pay) payment = Total;   // ปีสุดท้าย
        afterPay = Total - payment;

        cout << setw(13) << year;
        cout << setw(13) << loan;
        cout << setw(13) << Interest;
        cout << setw(13) << Total;
        cout << setw(13) << payment;
        cout << setw(13) << afterPay;
        cout << "\n";

        loan = afterPay;
    }
	return 0;
}