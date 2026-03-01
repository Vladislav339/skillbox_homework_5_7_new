#ifndef CAR_H                // Защита от множественного включения
#define CAR_H

#include <iostream>          // Для ввода/вывода
#include <string>            // Для использования std::string

class Car {
private:
    // Поля класса
    std::string brand;       // торговая марка
    int cylinders;           // число цилиндров
    int power;               // мощность

    // Статическое поле для подсчёта количества созданных объектов
    static int objectCount;  // инициализация будет в .cpp

public:
    // Дружественная функция для доступа к objectCount (объявляется здесь)
    friend int count();      // функция count не является членом класса

    // Конструкторы
    Car();                                      // по умолчанию
    Car(const std::string& b, int c, int p);    // с параметрами
    Car(const Car& other);                       // копирования

    // Деструктор
    ~Car();

    // Геттеры (методы для получения значений полей)
    std::string getBrand() const;        // const означает, что метод не меняет объект
    int getCylinders() const;
    int getPower() const;

    // Сеттеры (методы для изменения полей)
    void setBrand(const std::string& b);
    void setCylinders(int c);
    void setPower(int p);

    // Перегрузка оператора присваивания
    Car& operator=(const Car& other);

    // Дружественные операторы ввода/вывода (объявлены как друзья, чтобы иметь доступ к private-полям)
    friend std::istream& operator>>(std::istream& is, Car& car);
    friend std::ostream& operator<<(std::ostream& os, const Car& car);
};

// Глобальная функция count (дружественная к Car) возвращает количество объектов
int count();

#endif // CAR_H