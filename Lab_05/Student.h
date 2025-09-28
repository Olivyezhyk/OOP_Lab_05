#pragma once
#include "Man.h"
#include <iostream>
#include <string>

class Student {
private:
    Man person;        // вкладений клас
    int year;          // рік навчання
    static int studentCount; // кількість об'єктів Student

public:
    // Конструктори
    Student(const Man& m = Man(), int y = 1);
    Student(const Student& other);
    ~Student();

    // Методи доступу
    void setPerson(const Man& m);
    void setYear(int y);
    void incrementYear();

    Man getPerson() const;
    int getYear() const;

    // Введення/виведення
    void input();
    void display() const;
    std::string toString() const;

    // Статичний метод для кількості об'єктів
    static int getStudentCount();
};
