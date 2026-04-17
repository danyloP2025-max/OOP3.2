#ifndef PERSON_H
#define PERSON_H

#include <iostream>
#include <string>
#include <cstring>

using namespace std;

class Person {
protected:
    char* name;
    int age;
    double weight;

public:
    Person();
    Person(const char* n, int a, double w);
    virtual ~Person();

    // Операції вводу/виводу
    friend ostream& operator<<(ostream& os, const Person& p);
    friend istream& operator>>(istream& is, Person& p);

    void setAge(int a);
    void setWeight(double w);
    const char* getName() const { return name; }

    virtual operator string() const;
    virtual void display() const;
};

class Adult : public Person {
private:
    string passportNumber;

public:
    Adult();
    Adult(const char* n, int a, double w, string pass);

    // Операції вводу/виводу для похідного класу
    friend ostream& operator<<(ostream& os, const Adult& a);
    friend istream& operator>>(istream& is, Adult& a);

    void setPassport(string pass);
    void setAge(int a);

    operator string() const override;
    void display() const override;
};

Person& handlePerson(Person& p);

#endif