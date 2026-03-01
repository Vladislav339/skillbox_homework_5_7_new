#include "car.h"             // Подключаем заголовочный файл своего класса
#include <iostream>          // Для использования std::cerr (на всякий случай)

// Инициализация статического поля класса (должна быть в .cpp)
int Car::objectCount = 0;

// Конструктор по умолчанию
Car::Car() : brand("Unknown"), cylinders(0), power(0) {
    ++objectCount;           // Увеличиваем счётчик при создании объекта
}

// Конструктор с параметрами (используем список инициализации)
Car::Car(const std::string& b, int c, int p)
    : brand(b), cylinders(c), power(p) {
    ++objectCount;           // Увеличиваем счётчик
}

// Конструктор копирования
Car::Car(const Car& other)
    : brand(other.brand), cylinders(other.cylinders), power(other.power) {
    ++objectCount;           // Увеличиваем счётчик (новый объект)
}

// Деструктор
Car::~Car() {
    --objectCount;           // Уменьшаем счётчик при уничтожении объекта
}

// Геттеры
std::string Car::getBrand() const {
    return brand;
}

int Car::getCylinders() const {
    return cylinders;
}

int Car::getPower() const {
    return power;
}

// Сеттеры
void Car::setBrand(const std::string& b) {
    brand = b;
}

void Car::setCylinders(int c) {
    cylinders = c;
}

void Car::setPower(int p) {
    power = p;
}

// Перегрузка оператора присваивания
Car& Car::operator=(const Car& other) {
    // Проверка на самоприсваивание (a = a)
    if (this == &other) {
        return *this;
    }
    // Копируем данные
    brand = other.brand;
    cylinders = other.cylinders;
    power = other.power;
    // Возвращаем ссылку на текущий объект (для цепочек присваивания)
    return *this;
}

// Перегрузка оператора ввода >> для Car
std::istream& operator>>(std::istream& is, Car& car) {
    // Ожидаем ввод трёх значений: марка (строка), цилиндры (число), мощность (число)
    // Можно читать построчно или через пробелы. Для простоты читаем через пробелы.
    is >> car.brand >> car.cylinders >> car.power;
    return is;               // Возвращаем поток для возможного цепочечного ввода
}

// Перегрузка оператора вывода << для Car
std::ostream& operator<<(std::ostream& os, const Car& car) {
    os << "Car: " << car.brand
       << ", cylinders: " << car.cylinders
       << ", power: " << car.power;
    return os;               // Возвращаем поток для цепочечного вывода
}

// Реализация глобальной дружественной функции count
int count() {
    return Car::objectCount; // Просто возвращаем значение статического поля
}