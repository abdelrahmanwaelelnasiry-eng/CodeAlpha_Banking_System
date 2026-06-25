#include <iostream>
using namespace std;

class Account
{
private:
    string name;
    int accNo;
    double balance;

public:
    void create()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Account Number: ";
        cin >> accNo;

        cout << "Enter Initial Balance: ";
        cin >> balance;
    }

    void deposit()
    {
        double amount;
        cout << "Enter Amount: ";
        cin >> amount;
        balance += amount;
    }

    void withdraw()
    {
        double amount;
        cout << "Enter Amount: ";
        cin >> amount;

        if (amount <= balance)
            balance -= amount;
        else
            cout << "Insufficient Balance!\n";
    }

    void display()
    {
        cout << "\nName: " << name;
        cout << "\nAccount Number: " << accNo;
        cout << "\nBalance: " << balance << endl;
    }
};

int main()
{
    Account a;
    int choice;

    a.create();

    do
    {
        cout << "\n1. Deposit";
        cout << "\n2. Withdraw";
        cout << "\n3. Display";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            a.deposit();
            break;

        case 2:
            a.withdraw();
            break;

        case 3:
            a.display();
            break;
        }
    } while (choice != 4);

    return 0;
}