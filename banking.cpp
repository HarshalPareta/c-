#include <iostream>
using namespace std;

class bankAccount
{
public:
    string accountId;
    long double balance;
    string accountHolder;

    bankAccount(string ah, long double b, string id)
        : accountHolder(ah), balance(b), accountId(id)
    {
    }

    void checkBalance() { cout << "current balance is: " << balance << endl; }
    void deposit(long double amount)
    {
        if (amount > 0)
        {
            balance += amount;
        }
        else
        {
            cout << "this amount cannot be deposited" << endl;
        }
    }
    void withdraw(long double amount)
    {
        if (balance < amount || amount < 0)
        {
            cout << "insufficient balance" << endl;
        }
        else
        {
            balance -= amount;
        }
    }
    void transfer(bankAccount *acc2, long double amount)
    {
        if (acc2 == nullptr)
        {
            cout << "invalid account / account doesn\'t exist";
            return;
        }
        acc2->deposit(amount);
        balance -= amount;
    }
};

int main()
{
    double amnt;

    bankAccount acc1((string) "harshal", 10000, "1");
    bankAccount acc2((string) "harshal2", 156541, "2");
    acc1.checkBalance();
    cout << "enter amount to deposit: " << endl;
    cin >> amnt;
    acc1.deposit(amnt);
    cout << "updated balance: " << endl;
    acc1.checkBalance();
    cout << "enter amount to transfer to 2nd account: \n";
    double toTransfer;
    cin >> toTransfer;

    return 0;
}
