#pragma once
#include <string>
#include <iostream>

class Student;  // forward declaration для вкладеного класу

class Man {
private:
    std::string name;
    int age;
    char gender; // 'M' або 'F'
    double weight;
    static int manCount; // кількість об'єктів Man

public:
    // Конструктори
    Man(const std::string& n = "Unknown", int a = 0, char g = 'M', double w = 0.0);
    Man(const Man& other);
    ~Man();

    // Методи доступу
    void setName(const std::string& n);
    void setAge(int a);
    void setWeight(double w);

    std::string getName() const;
    int getAge() const;
    double getWeight() const;
    char getGender() const;

    // Введення/виведення
    void input();
    void display() const;
    std::string toString() const;

    // Статичний метод для кількості об'єктів
    static int getManCount();
};
