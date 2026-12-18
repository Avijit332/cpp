#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
/*class BankAccount
{
private:
string accountNumber;
string accountHolderName;
double balance;

public:
BankAccount(string accNum, string accName, double initialBalance)
{
accountNumber = accNum;
accountHolderName = accName;
if (initialBalance >= 0)
{
balance = initialBalance;
}
else
{
balance = 0.0;
cout << "Warning: Initial balance cannot be negative. Set to $0.00.\n";
}
}
void deposit(double amount)
{
if (amount > 0)
{
balance += amount;
cout << "Successfully deposited $" << amount << ".\n";
}
else
{
cout << "Error: Deposit amount must be greater than zero.\n";
}
}

void withdraw(double amount)
{
if (amount <= 0){
cout << "Error: Withdrawal amount must be greater than zero.\n";
return;
}
if (amount > balance){
cout << "Error: Insufficient funds. Current balance is $" << balance << ".\n";
}
else
{
balance -= amount;
cout << "Successfully withdrew $" << amount << ".\n";
}
}
double getBalance() const{
return balance;
}
void displayAccountInfo() const{
cout << "\n--- Account Details ---\n";
cout << "Account Holder : " << accountHolderName << "\n";
cout << "Account Number : " << accountNumber << "\n";
cout << "Current Balance: $" << fixed << setprecision(2) << balance << "\n";
cout << "-----------------------\n\n";
}
};
int main(){
BankAccount myAccount("12345", "Avijit Singh", 800000.00);
myAccount.displayAccountInfo();
myAccount.deposit(30000.0);
myAccount.withdraw(200000.0);
myAccount.withdraw(100000.0);
myAccount.deposit(-50000.0);
cout << "\nFinal Balance: $" << myAccount.getBalance() << "\n";
return 0;
}*/

class Demo {
public:
// 1. Default Constructor
Demo() {
cout << "Default Constructor called\n";
}
// 2. Parameterized Constructor
Demo(int value) {
cout << "Parameterized Constructor called with value: " << value << "\n";
}
// 3. Copy Constructor
Demo(const Demo& obj) {
cout << "Copy Constructor called\n";
}
// 4. Destructor
~Demo() {
cout << "Destructor called\n";
}
};
int main() {
cout << "--- Creating Objects ---\n";
Demo obj1;           // Triggers Default Constructor
Demo obj2(20);       // Triggers Parameterized Constructor
Demo obj3 = obj1;    // Triggers Copy Constructor
cout << "\n--- Exiting Program (Destructors run automatically) ---\n";
return 0;
}
