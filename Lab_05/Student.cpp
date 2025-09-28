#include "Student.h"
using namespace std;

int Student::studentCount = 0;

Student::Student(const Man& m, int y) : person(m), year(y) {
    studentCount++;
}

Student::Student(const Student& other) : person(other.person), year(other.year) {
    studentCount++;
}

Student::~Student() {
    studentCount--;
}

// Методи доступу
void Student::setPerson(const Man& m) { person = m; }
void Student::setYear(int y) { year = y; }
void Student::incrementYear() { year++; }

Man Student::getPerson() const { return person; }
int Student::getYear() const { return year; }

// Введення/виведення
void Student::input() {
    cout << "Enter person data:\n";
    person.input();
    cout << "Enter year: "; cin >> year;
}

void Student::display() const {
    person.display();
    cout << "Year: " << year << endl;
}

string Student::toString() const {
    return person.toString() + ", Year: " + to_string(year);
}

int Student::getStudentCount() { return studentCount; }
