#include <iostream>
#include <string>

using namespace std;

// Опис класу Student
class Student {
private:
    string name;
    int age;
    double averageMark;

public:
    // Конструктор
    Student(string n, int a, double m) {
        name = n;
        age = a;
        averageMark = m;
    }

    // Метод виводу інформації
    void showInfo() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Average mark: " << averageMark << endl;
    }

    // Метод перевірки успішності
    bool isSuccessful() {
        return averageMark >= 60;
    }
};

int main() {
    string name;
    int age;
    double mark;

    cout << "Enter student name: ";
    getline(cin, name);

    cout << "Enter age: ";
    cin >> age;

    cout << "Enter average mark: ";
    cin >> mark;

    // Створення об'єкта класу Student
    Student student(name, age, mark);

    cout << "\nStudent information:\n";
    student.showInfo();

    if (student.isSuccessful()) {
        cout << "Status: Passed\n";
    }
    else {
        cout << "Status: Failed\n";
    }

    return 0;
}
