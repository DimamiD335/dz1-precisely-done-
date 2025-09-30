#include <iostream>
#include <string>

struct Adres {
    std::string city;
    std::string street;
    int Homenumber;
    int flatnumber;
};


void printAdres(const Adres& addr) {
    std::cout << "Город: " << addr.city << "\n";
    std::cout << "Улица: " << addr.street << "\n";
    std::cout << "Дом: " << addr.Homenumber << "\n";
    std::cout << "Квартира: " << addr.flatnumber << "\n" << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");
    Adres first = { "Moscow", "Pushkina", 14, 3 };
    Adres second = { "Pushkino", "Kuznetsova", 5 , 66 };
    Adres third = { "Samara", "Stolichnaya", 10 , 42 };

    printAdres(first);
    printAdres(second);
    printAdres(third);

    return 0;
}