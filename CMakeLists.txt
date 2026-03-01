# Минимальная требуемая версия CMake
cmake_minimum_required(VERSION 3.18)

# Название проекта, версия, описание, язык (C++)
project(
    lesson3                           # имя проекта
    VERSION 0.0.0                     # версия
    DESCRIPTION "project"             # описание
    LANGUAGES CXX                     # используем C++
)

# Устанавливаем стандарт C++17
set(CMAKE_CXX_STANDARD 17)
# Требовать обязательной поддержки указанного стандарта компилятором
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Тип сборки - Debug (с отладочной информацией)
set(CMAKE_BUILD_TYPE Debug)

# Объявляем исполняемый файл с именем lesson 3
add_executable(lesson3)

# Список исходных файлов проекта
set(sources
    main.cpp        # главный файл с демонстрацией
    car.cpp         # реализация методов класса Car
    Lorry.cpp       # реализация методов класса Lorry
)

# Указываем, что исполняемый файл lesson3 собирается из этих исходников
target_sources(lesson3 PRIVATE ${sources})