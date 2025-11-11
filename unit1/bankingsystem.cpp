#include <iostream>
#include <string>

using namespace std;
class BankAccount {
private:
    string accountHolder;
    int accountNumber;
    double balance;

public:
    BankAccount(string name, int accNumber, double initialBalance) {
        accountHolder = name;
        accountNumber = accNumber;
        balance = initialBalance;
    }
    void deposit(double amount) {
        if(amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Deposit amount must be positive." << endl;
        }
    }
    void withdraw(double amount) {
        if(amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else if(amount > balance) {
            cout << "Insufficient balance!" << endl;
        } else {
            cout << "Withdrawal amount must be positive." << endl;
        }
    }
    void displayAccountDetails() const {
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Balance: $" << balance << endl;
    }
    double getBalance() const {
        return balance;
    }
    void setBalance(double newBalance) {
        balance = newBalance;
    }
};
int main() {
    string name;
    int accNumber;
    double initialBalance;

    cout << "Enter Account Holder's Name: ";
    getline(cin, name);
    cout << "Enter Account Number: ";
    cin >> accNumber;
    cout << "Enter Initial Deposit Amount: $";
    cin >> initialBalance;
    BankAccount account(name, accNumber, initialBalance);

    int choice;
    do {
        cout << "\n--- Banking System Menu ---\n";
        cout << "1. Deposit Money\n";
        cout << "2. Withdraw Money\n";
        cout << "3. Check Balance\n";
        cout << "4. Display Account Details\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                double depositAmount;
                cout << "Enter amount to deposit: $";
                cin >> depositAmount;
                account.deposit(depositAmount);
                break;
            }
            case 2: {
                double withdrawAmount;
                cout << "Enter amount to withdraw: $";
                cin >> withdrawAmount;
                account.withdraw(withdrawAmount);
                break;
            }
            case 3:
                cout << "Current balance: $" << account.getBalance() << endl;
                break;
            case 4:
                account.displayAccountDetails();
                break;
            case 5:
                cout << "Exiting program... Goodbye!" << endl;
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
