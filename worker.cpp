#include "worker.h"
#include <iostream>

WORKER::WORKER() : fio(""), position(""), salary(0), year_of_employment(0) {}

WORKER::WORKER(const std::string& fio, const std::string& position, double salary, int year)
    : fio(fio), position(position), salary(salary), year_of_employment(year) {}

void WORKER::setFIO(const std::string& fio) { this->fio = fio; }
void WORKER::setPosition(const std::string& position) { this->position = position; }
void WORKER::setSalary(double salary) { this->salary = salary; }
void WORKER::setYear(int year) { year_of_employment = year; }

std::string WORKER::getFIO() const { return fio; }
std::string WORKER::getPosition() const { return position; }
double WORKER::getSalary() const { return salary; }
int WORKER::getYear() const { return year_of_employment; }

void WORKER::display() const {
    std::cout << "ФИО: " << fio << "\n Должность: " << position << "\n Зарплата: " << salary << "\n Год поступления: " << year_of_employment << "\n";
}
