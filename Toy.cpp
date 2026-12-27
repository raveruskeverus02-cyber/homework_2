#include "Toy.h"
#include <iostream>

using namespace std;
Toy::Toy() : name("Без названия"), ageLimit(0), price(0.0), hasBattery(false) {
    cout << "Вызван конструктор по умолчанию Toy()" << endl;
}

Toy::Toy(string n, int age, double p, bool battery)
    : name(n), ageLimit(age), price(p), hasBattery(battery) {
    cout << "Вызван конструктор с параметрами Toy(...)" << endl;
}

Toy::~Toy() {
    cout << "Вызван деструктор ~Toy() для объекта: " << name << endl;
}

void Toy::setName(string n) {
    cout << "Вызван метод setName()" << endl;
    name = n;
}

void Toy::setAgeLimit(int age) {
    cout << "Вызван метод setAgeLimit()" << endl;
    if (age >= 0) {
        ageLimit = age;
    }
    else {
        cout << "Ошибка: возраст не может быть отрицательным!" << endl;
    }
}

void Toy::setPrice(double p) {
    cout << "Вызван метод setPrice()" << endl;
    if (p >= 0.0) {
        price = p;
    }
    else {
        cout << "Ошибка: цена не может быть отрицательной!" << endl;
    }
}

void Toy::setHasBattery(bool battery) {
    cout << "Вызван метод setHasBattery()" << endl;
    hasBattery = battery;
}

string Toy::getName() const {
    cout << "Вызван метод getName()" << endl;
    return name;
}

int Toy::getAgeLimit() const {
    cout << "Вызван метод getAgeLimit()" << endl;
    return ageLimit;
}

double Toy::getPrice() const {
    cout << "Вызван метод getPrice()" << endl;
    return price;
}

bool Toy::getHasBattery() const {
    cout << "Вызван метод getHasBattery()" << endl;
    return hasBattery;
}

void Toy::play() const {
    cout << "Вызван специфичный метод play()" << endl;
    cout << ">>> Играем с игрушкой «" << name << "» (рекомендуется от " << ageLimit << " лет). ";
    if (hasBattery) {
        cout << "Включаем питание — игрушка светится и издаёт звуки!" << endl;
    }
    else {
        cout << "Батарейки не нужны — играем вручную!" << endl;
    }
}
