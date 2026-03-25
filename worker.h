#ifndef WORKER_H
#define WORKER_H

#include <string>

class WORKER {
private:
    std::string fio;            // Фамилия и инициалы
    std::string position;       // Должность
    double salary;              // Зарплата
    int year_of_employment;     // Год поступления

public:
    // Конструкторы
    WORKER();
    WORKER(const std::string& fio, const std::string& position, double salary, int year);

    // Методы изменения полей
    void setFIO(const std::string& fio);
    void setPosition(const std::string& position);
    void setSalary(double salary);
    void setYear(int year);

    // Методы отображения полей
    std::string getFIO() const;
    std::string getPosition() const;
    double getSalary() const;
    int getYear() const;

    // Метод для вывода информации о работнике
    void display() const;
};

#endif // WORKER_H
