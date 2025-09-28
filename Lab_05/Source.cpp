#include "Student.h"
#include <iostream>
#include <vector>
using namespace std;

int main() {
    cout << "=== Demonstration of Student and Man classes ===\n\n";

    // Різні способи створення об'єктів
    Man m1;
    Man m2("Alice", 20, 'F', 55.5);
    Man m3(m2);

    m1.input(); // введення даних
    cout << "\nm1: "; m1.display();
    cout << "m2: "; m2.display();
    cout << "m3 (copy of m2): "; m3.display();

    Student s1;
    Student s2(m2, 2);
    Student s3(s2);

    s1.input();
    cout << "\ns1: "; s1.display();
    cout << "s2: "; s2.display();
    cout << "s3 (copy of s2): "; s3.display();

    // Масив студентів
    vector<Student> students = { s1, s2, s3 };
    cout << "\n=== Array of Students ===\n";
    for (size_t i = 0; i < students.size(); ++i)
        cout << "Student " << i + 1 << ": " << students[i].toString() << endl;

    // Кількість об'єктів
    cout << "\nNumber of Man objects: " << Man::getManCount() << endl;
    cout << "Number of Student objects: " << Student::getStudentCount() << endl;

    return 0;
}
