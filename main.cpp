#include <iostream>
#include <list>
#include "worker.h"
#include <locale> 

int main() {
    std::setlocale(LC_ALL, "Russian");
    std::locale::global(std::locale(""));
    std::cout.imbue(std::locale(""));

    std::list<WORKER> workers;
    int n, currentYear = 2026;

    std::cout << "Введите количество работников: ";
    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        std::string fio, position;
        double salary;
        int year;
        std::cin.ignore(); // Очистка буфера

        std::cout << "Работник " << i + 1 << ":\n";
        std::cout << "Фамилия и инициалы: ";
        std::getline(std::cin, fio);
        std::cout << "Должность: ";
        std::getline(std::cin, position);
        std::cout << "Зарплата: ";
        std::cin >> salary;
        std::cout << "Год поступления: ";
        std::cin >> year;

        workers.emplace_back(fio, position, salary, year);
    }

    int minExperience;
    std::cout << "Введите минимальный стаж (лет): ";
    std::cin >> minExperience;

    bool found = false;
    for (const auto& w : workers) {
        if (currentYear - w.getYear() > minExperience) {
            std::cout << "Фамилия и инициалы: " << w.getFIO() << "\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "Работников с таким стажем нет.\n";
    }

    return 0;
}
