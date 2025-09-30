#include <iostream>
#include <string>

enum class Month {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

std::string MonthToStr(Month month)
{
    switch (month)
    {
    case Month::January: return "Январь";
    case Month::February: return "Февраль";
    case Month::March: return "Март";
    case Month::April: return "Апрель";
    case Month::May: return "Май";
    case Month::June: return "Июнь";
    case Month::July: return "Июль";
    case Month::August: return "Август";
    case Month::September: return "Сентябрь";
    case Month::October: return "Октябрь";
    case Month::November: return "Ноябрь";
    case Month::December: return "Декабрь";
    default: return "Неизвестный месяц";
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");
    int num;

    do {
        std::cout << "Введите номер месяца (1-12) или 0 для выхода: ";
        std::cin >> num;

        if (num == 0) {
            std::cout << "Программа завершена." << std::endl;
            break;
        }

        if (num >= 1 && num <= 12) {
            Month month = static_cast<Month>(num);
            std::cout << "Месяц: " << MonthToStr(month) << std::endl;
        }
        else {
            std::cout << "Неверный номер месяца! Введите число от 1 до 12." << std::endl;
        }

        std::cout << std::endl; 

    } while (true); 
}