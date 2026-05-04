#include <iostream>
#include <string>
using namespace std;

class Account {
private:
int id;
string name;
string pin;
double balance;

public:
void setid(int i) {
id = i;
}

int getid() {
return id;
}

void setname(string n) {
name = n;
}

string getname() {
return name;
}

void setpin(string p) {
pin = p;
}

string getpin() {
return pin;
}

void setbalance(double b) {
balance = b;
}

double getbalance() {
return balance;
}

void login(string n, string p, bool &ok) {
if (name == n && pin == p) {
ok = true;
} else {
ok = false;
}
}

void checkBalance() {
cout << "Balance: " << balance << endl;
}

void deposit(double amount) {
balance = balance + amount;
cout << "Deposit successful" << endl;
}

void withdraw(double amount) {
if (amount > balance) {
cout << "Insufficient balance" << endl;
} else {
balance = balance - amount;
cout << "Withdraw successful" << endl;
}
}

void changepin(string newpin) {
pin = newpin;
cout << "PIN changed" << endl;
}
};

int main() {
Account acc;

acc.setid(1);
acc.setname("Nop");
acc.setpin("1234");
acc.setbalance(5000);

string inputname, inputpin;
bool ok;

cout << "Login" << endl;
cout << "Enter Name: ";
cin >> inputname;
cout << "Enter PIN: ";
cin >> inputpin;

acc.login(inputname, inputpin, ok);

if (ok == false) {
cout << "Login failed" << endl;
return 0;
}

int choice;
double amount;
string newpin;

do {
cout << "\n1 Check Balance\n2 Deposit\n3 Withdraw\n4 Change PIN\n5 Exit\n";
cout << "Choose: ";
cin >> choice;

if (choice == 1) {
acc.checkBalance();
}

if (choice == 2) {
cout << "Amount: ";
cin >> amount;
acc.deposit(amount);
}

if (choice == 3) {
cout << "Amount: ";
cin >> amount;
acc.withdraw(amount);
}

if (choice == 4) {
cout << "New PIN: ";
cin >> newpin;
acc.changepin(newpin);
}

} while (choice != 5);

return 0;
}