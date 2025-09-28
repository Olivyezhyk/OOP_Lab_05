#include "Man.h"
using namespace std;

int Man::manCount = 0;

Man::Man(const string& n, int a, char g, double w)
    : name(n), age(a), gender(g), weight(w) {
    manCount++;
}

Man::Man(const Man& other)
    : name(other.name), age(other.age), gender(other.gender), weight(other.weight) {
    manCount++;
}

Man::~Man() {
    manCount--;
}

// Методи доступу
void Man::setName(const string& n) { name = n; }
void Man::setAge(int a) { age = a; }
void Man::setWeight(double w) { weight = w; }

string Man::getName() const { return name; }
int Man::getAge() const { return age; }
double Man::getWeight() const { return weight; }
char Man::getGender() const { return gender; }

// Введення/виведення
void Man::input() {
    cout << "Enter name: "; cin >> name;
    cout << "Enter age: "; cin >> age;
    cout << "Enter gender (M/F): "; cin >> gender;
    cout << "Enter weight: "; cin >> weight;
}

void Man::display() const {
    cout << name << ", " << age << " years, " << gender << ", " << weight << " kg" << endl;
}

string Man::toString() const {
    return name + ", " + to_string(age) + " y, " + gender + ", " + to_string(weight) + " kg";
}

int Man::getManCount() {
    return manCount;
}
