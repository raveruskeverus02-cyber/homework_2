#include <iostream>
#include <windows.h>
#include "Toy.h"

using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "=== 1. Создание объекта ===" << endl;
    Toy robot; 

    cout << "\n=== 2. Заполнение полей через методы Set ===" << endl;
    robot.setName("Робот-трансформер");
    robot.setAgeLimit(6);
    robot.setPrice(2499.90);
    robot.setHasBattery(true);

    cout << "\n=== 3. Чтение полей через методы Get ===" << endl;
    cout << "Название: " << robot.getName() << endl;
    cout << "Возраст: " << robot.getAgeLimit() << "+" << endl;
    cout << "Цена: " << robot.getPrice() << " руб." << endl;
    cout << "На батарейках: " << (robot.getHasBattery() ? "Да" : "Нет") << endl;

    cout << "\n=== 4. Вызов специфичного метода ===" << endl;
    robot.play();

    cout << "\n=== 5. Завершение программы ===" << endl;
    return 0;
}
