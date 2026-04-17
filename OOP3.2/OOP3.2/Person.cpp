#define _CRT_SECURE_NO_WARNINGS
#include "Person.h"

Person::Person() : age(0), weight(0.0) {
    name = new char[8];
    strcpy(name, "Unknown");
}

Person::Person(const char* n, int a, double w) {
    if (a < 0 || w < 0) {
        cout << "Error: Invalid data!" << endl;
        exit(1);
    }
    name = new char[strlen(n) + 1];
    strcpy(name, n);
    age = a;
    weight = w;
}

Person::~Person() {
    delete[] name;
}

// Реалізація вводу/виводу Person
ostream& operator<<(ostream& os, const Person& p) {
    os << (string)p;
    return os;
}

istream& operator>>(istream& is, Person& p) {
    char buffer[100];
    cout << "Enter name: "; is >> buffer;
    cout << "Enter age: "; is >> p.age;
    cout << "Enter weight: "; is >> p.weight;

    delete[] p.name;
    p.name = new char[strlen(buffer) + 1];
    strcpy(p.name, buffer);

    if (p.age < 0 || p.weight < 0) {
        cout << "Error: Invalid input data!" << endl;
        exit(1);
    }
    return is;
}

void Person::setAge(int a) {
    if (a < 0) { exit(1); }
    age = a;
}

Person::operator string() const {
    return "Name: " + string(name) + ", Age: " + to_string(age) + ", W: " + to_string(weight);
}

void Person::display() const {
    cout << *this << endl;
}

// Adult реалізація
Adult::Adult() : Person(), passportNumber("None") {}

Adult::Adult(const char* n, int a, double w, string pass) : Person(n, a, w) {
    if (a < 18) { exit(1); }
    passportNumber = pass;
}

ostream& operator<<(ostream& os, const Adult& a) {
    os << (string)a;
    return os;
}

istream& operator>>(istream& is, Adult& a) {
    is >> (Person&)a; // Виклик вводу базового класу
    cout << "Enter passport: "; is >> a.passportNumber;
    if (a.age < 18) {
        cout << "Error: Must be 18+!" << endl;
        exit(1);
    }
    return is;
}

void Adult::setAge(int a) {
    if (a < 18) { exit(1); }
    Person::setAge(a);
}

void Adult::setPassport(string pass) {
    if (pass.empty()) exit(1);
    passportNumber = pass;
}

Adult::operator string() const {
    return Person::operator string() + ", Passport: " + passportNumber;
}

void Adult::display() const {
    cout << *this << endl;
}

Person& handlePerson(Person& p) {
    return p;
}