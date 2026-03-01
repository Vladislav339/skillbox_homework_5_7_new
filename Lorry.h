#ifndef LORRY_H              // Защита от множественного включения
#define LORRY_H

#include "car.h"             // Базовый класс
#include <iostream>          // Для операторов

class Lorry : public Car {   // public-наследование
private:
    int loadCapacity;        // грузоподъёмность кузова

public:
    // Конструкторы
    Lorry();                                      // по умолчанию
    Lorry(const std::string& b, int c, int p, int cap); // с параметрами
    Lorry(const Lorry& other);                    // копирования

    // Деструктор (можно не писать, если ничего особенного не нужно,
    // но для демонстрации оставим)
    ~Lorry();

    // Геттер и сеттер для loadCapacity
    int getLoadCapacity() const;
    void setLoadCapacity(int cap);

    // Перегрузка оператора присваивания
    Lorry& operator=(const Lorry& other);

    // Дружественные операторы ввода/вывода для Lorry
    friend std::istream& operator>>(std::istream& is, Lorry& lorry);
    friend std::ostream& operator<<(std::ostream& os, const Lorry& lorry);
};

#endif // LORRY_H