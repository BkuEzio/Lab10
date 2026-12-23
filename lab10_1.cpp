#include<iostream>
#include<iomanip>
using namespace std;

int main(){
double loan, rate, amount, interest, total, payment, newBalance;
int year = 1;

    cout << "Enter initial loan: ";
    cin >> loan;
    cout << "Enter interest rate per year (%): ";
    cin >> rate;
    cout << "Enter amount you can pay per year: ";
    cin >> amount;

    cout << fixed << setprecision(2);
    cout << setw(13) << left << "EndOfYear#";
    cout << setw(13) << left << "PrevBalance";
    cout << setw(13) << left << "Interest";
    cout << setw(13) << left << "Total";
    cout << setw(13) << left << "Payment";
    cout << setw(13) << left << "NewBalance";
    cout << "\n";

    while(loan > 0){

        interest = loan * (rate / 100);
        total = loan + interest;

        if(total < amount){
            payment = total;
        }
        else{
            payment = amount;
        }

        newBalance = total - payment;
        cout << setw(13) << left << year;
        cout << setw(13) << left << loan;
        cout << setw(13) << left << interest;
        cout << setw(13) << left << total;
        cout << setw(13) << left << payment;
        cout << setw(13) << left << newBalance;
        cout << "\n";
        loan = newBalance;
        year++;

    }

    return 0;
}
