#include <iostream>
#include <string>

struct BankAccount {
	int numberaccount;
	std::string nameaccount;
	double balance;
	double new_balance;




};


void new_balance(double& balance, double& new_balance)
{
	balance = new_balance;
}



int main()
{
	setlocale(LC_ALL, "Russian");
	BankAccount info;
	std::cout << "Введите номер банковского счета: " << std::endl;
	std::cin >> info.numberaccount;

	std::cout << "Введите имя владельца: " << std::endl;
	std::cin >> info.nameaccount;

	std::cout << "Введите баланс: " << std::endl;
	std::cin >> info.balance;

	std::cout << "Введите новый баланс: " << std::endl;
	std::cin >> info.new_balance;
	std::cout << std::endl;
	new_balance(info.balance, info.new_balance);
	std::cout << "Номер счета: " << info.numberaccount << " \nИмя владельца счета: " << info.nameaccount << " \nБаланс счета: " << info.balance << "\n" << std::endl;


}