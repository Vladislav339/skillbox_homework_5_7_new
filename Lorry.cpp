#include "Lorry.h"

// Конструктор по умолчанию
Lorry::Lorry() : Car(), loadCapacity(0) {
    // Счётчик объектов уже увеличился в конструкторе Car
}

// Конструктор с параметрами
Lorry::Lorry(const std::string& b, int c, int p, int cap)
    : Car(b, c, p), loadCapacity(cap) {
    // Конструктор Car уже увеличил счётчик
}

// Конструктор копирования
Lorry::Lorry(const Lorry& other)
    : Car(other), loadCapacity(other.loadCapacity) {
    // Car(other) вызывает конструктор копирования Car, увеличивая счётчик
}

// Деструктор
Lorry::~Lorry() {
    // Деструктор Car автоматически вызовется после этого тела,
    // и objectCount уменьшится там.
}

// Геттер
int Lorry::getLoadCapacity() const {
    return loadCapacity;
}

// Сеттер
void Lorry::setLoadCapacity(int cap) {
    loadCapacity = cap;
}

// Перегрузка оператора присваивания для Lorry
Lorry& Lorry::operator=(const Lorry& other) {
    if (this == &other) {
        return *this;
    }
    // Сначала вызываем присваивание базового класса
    Car::operator=(other);   // присваиваем поля Car
    loadCapacity = other.loadCapacity; // затем своё поле
    return *this;
}

// Перегрузка оператора ввода >> для Lorry
std::istream& operator>>(std::istream& is, Lorry& lorry) {
    // Вводим данные Car, затем грузоподъёмность
    // Можно использовать оператор>> для Car, но он работает с Car, а у нас lorry.
    // Проще явно ввести поля Car через базовую часть.
    is >> static_cast<Car&>(lorry);  // приводим lorry к Car& и используем оператор>>
    is >> lorry.loadCapacity;
    return is;
}

// Перегрузка оператора вывода << для Lorry
std::ostream& operator<<(std::ostream& os, const Lorry& lorry) {
    // Выводим сначала базовую часть
    os << static_cast<const Car&>(lorry);
    os << ", load capacity: " << lorry.loadCapacity;
    return os;
}