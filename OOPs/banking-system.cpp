#include <iostream>
using namespace std;

class BankAccount {
protected:
    int accountNumber;
    string accountHolderName;
    float balance;

public:
    BankAccount() {
        this->accountNumber = 0;
        this->accountHolderName = "";
        this->balance = 0;
    }

    void createAccount(int accountNumber, string accountHolderName) {
        this->accountNumber = accountNumber;
        this->accountHolderName = accountHolderName;
        this->balance = balance;
    }

    void viewAccountDetails() {
        cout << "\n-------------------------------\n\n";
        cout << "accountNo : " << this->accountNumber << endl;
        cout << "accountholder : " << this->accountHolderName << endl;
        cout << "balance : " << this->balance << endl;
        cout << "\n-------------------------------\n";
    }

    void deposit(int amount) {
        this->balance = this->balance + amount;
    }

    void withdraw(int amount) {
        this->balance = this->balance - amount;

        cout << "\n-------------------------------\n\n";
        cout << "you withdraw : " << amount << " your remaining balance is : " << this->balance << endl;
        cout << "\n-------------------------------\n";
    }

    int getAccountNumber() {
        return this->accountNumber;
    }

    float getBalance() {
        return this->balance;
    }
};

class SavingAccount : public BankAccount {
protected:
    int interestRate;

public:
    SavingAccount() {
        this->interestRate = 0;
    }

    void applyInterest() {
        cout << "\n-------------------------------\n\n";
        cout << "your balance is : " << this->balance << " inerest is : " << (this->balance*10)/100 << endl;
        cout << "\n-------------------------------\n";

        this->balance = this->balance - (this->balance * 10)/100;
    }
};

int main() {
    SavingAccount ac[3];

    int choice, idx = 0;

    do {
        cout << "enter 1 to create account : " << endl;
        cout << "enter 2 to view account details : " << endl;
        cout << "enter 3 to deposit money : " << endl;
        cout << "enter 4 to withdraw money : " << endl;
        cout << "enter 5 to calculate interest : " << endl;
        cout << "enter 6 to exit : " << endl;

        cout << "enter your choice : ";
        cin >> choice;

        switch(choice) {
            case 1: {
                int acNo, bal;
                string name;

                cout << "enter account number : ";
                cin >> acNo;

                cin.ignore();

                cout << "enter account holder name : ";
                getline(cin, name);

                ac[idx].createAccount(acNo, name);
                idx++;

                break;
            }
            case 2: {
                for(int i=0; i<idx; i++) {
                    ac[i].viewAccountDetails();
                }

                break;
            }
            case 3: {
                int acNo;
                bool flag = false;

                cout << "enter account no where you want to deposit : ";
                cin >> acNo;

                for(int i=0; i<idx; i++) {
                    if(ac[i].getAccountNumber() == acNo) {
                        flag = true;

                        float amount;

                        cout << "enter the amount which you want to deposit : ";
                        cin >> amount;

                        ac[i].deposit(amount);
                    }
                }

                if(flag == false) {
                    cout << "\n-------------------------------\n\n";
                    cout << "account number dont exist...." << endl;
                    cout << "\n-------------------------------\n";
                }

                break;
            }
            case 4: {
                int acNo;
                bool flag = false;

                cout << "enter account no where you want to withdraw : ";
                cin >> acNo;

                for(int i=0; i<idx; i++) {
                    if(ac[i].getAccountNumber() == acNo) {
                        flag = true;

                        float amount;

                        cout << "enter the amount which you want to withdraw : ";
                        cin >> amount;

                        if(ac[i].getBalance() >= amount) {
                            ac[i].withdraw(amount);
                        }
                        else {
                            cout << "\n-------------------------------\n\n";
                            cout << "insufficent balance...." << endl;
                            cout << "\n-------------------------------\n";
                        }
                    }
                }

                if(flag == false) {
                    cout << "\n-------------------------------\n\n";
                    cout << "account number dont exist...." << endl;
                    cout << "\n-------------------------------\n";
                }

                break;
            }
            case 5: {
                int acNo;
                bool flag = false;

                cout << "enter account no where you want to withdraw : ";
                cin >> acNo;

                for(int i=0; i<idx; i++) {
                    if(ac[i].getAccountNumber() == acNo) {
                        flag = true;

                        ac[i].applyInterest();
                    }
                }

                if(flag == false) {
                    cout << "\n-------------------------------\n\n";
                    cout << "account number dont exist...." << endl;
                    cout << "\n-------------------------------\n";
                }

                break;
            }
            case 6: {
                break;
            }
            default: {
                cout << "invalid choice...." << endl;
            }
        }

    } while(choice != 6);

    return 0;
}