#include <iostream>
#include "car.h"
#include "Lorry.h"

int main() {
    // Показываем начальное количество объектов (должно быть 0)
    std::cout << "Objects count after start: " << count() << std::endl;

    // Создаём объекты Car
    Car car1;   // конструктор по умолчанию
    Car car2("Toyota", 6, 150); // конструктор с параметрами

    std::cout << "After creating 2 cars: count = " << count() << std::endl;

    // Создаём объекты Lorry
    Lorry lorry1; // по умолчанию
    Lorry lorry2("Volvo", 8, 300, 5000); // с параметрами

    std::cout << "After creating 2 lorries: count = " << count() << std::endl;

    // Демонстрация вывода через оператор <<
    std::cout << "car2: " << car2 << std::endl;
    std::cout << "lorry2: " << lorry2 << std::endl;

    // Демонстрация присваивания
    car1 = car2;                 // присваивание Car
    lorry1 = lorry2;             // присваивание Lorry
    std::cout << "After assignment car1 = car2: " << car1 << std::endl;
    std::cout << "After assignment lorry1 = lorry2: " << lorry1 << std::endl;

    // Демонстрация конструктора копирования
    Car car3 = car2;             // копирование
    Lorry lorry3 = lorry2;       // копирование
    std::cout << "Copied car3: " << car3 << std::endl;
    std::cout << "Copied lorry3: " << lorry3 << std::endl;
    std::cout << "After copying: count = " << count() << std::endl;

    // Демонстрация ввода (раскомментируйте для теста ввода с клавиатуры)
    /*
    std::cout << "Enter car (brand cylinders power): ";
    Car car4;
    std::cin >> car4;
    std::cout << "You entered: " << car4 << std::endl;

    std::cout << "Enter lorry (brand cylinders power load): ";
    Lorry lorry4;
    std::cin >> lorry4;
    std::cout << "You entered: " << lorry4 << std::endl;
    */

    // Объекты начнут уничтожаться при выходе из main
    // Деструкторы уменьшат счётчик
    std::cout << "Before leaving main, count = " << count() << std::endl;
    return 0;
}