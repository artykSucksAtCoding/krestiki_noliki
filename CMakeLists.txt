cmake_minimum_required(VERSION 3.20) # Версия 4.0 еще не вышла, лучше ставить актуальную 3.20+
project(lab_krestiki)

# 1. Стандарт C++
# Попробуй сначала 23, если не пойдет — 20
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF) # Рекомендую выключить расширения GNU для чистоты кода

# 2. ВКЛЮЧАЕМ МАГИЮ QT (Обязательно для CLion)
# Это позволяет не прописывать вручную запуск moc для каждого класса
set(CMAKE_AUTOMOC ON) # Обработка Q_OBJECT
set(CMAKE_AUTOUIC ON) # Обработка .ui файлов
set(CMAKE_AUTORCC ON) # Обработка .qrc (ресурсов)

# 3. ПОИСК ПАКЕТОВ
# Если CLion не находит Qt, добавь строку ниже с путем к папке msvc/gcc внутри Qt:
# set(CMAKE_PREFIX_PATH "C:/Qt/6.x.x/msvc2019_64")

find_package(Qt6 REQUIRED COMPONENTS Widgets)

# 4. ТАРГЕТ
# Если у тебя будут .ui или .h файлы, добавь их в список ниже
add_executable(lab_krestiki main.cpp
        View.cpp
        View.h
        Controller.cpp
        Controller.h
        game.cpp
        game.h
        settings.h)

# 5. ЛИНКОВКА
# Связываем твой exe с модулем Widgets
target_link_libraries(lab_krestiki PRIVATE Qt6::Widgets)