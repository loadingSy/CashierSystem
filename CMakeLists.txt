cmake_minimum_required(VERSION 3.10.0)
project(CashierSystem VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SOURCES
    main.cpp
    src/Category.cpp
    src/Input.cpp
    src/Format.cpp
    src/Product.cpp
    src/UiHandler.cpp
    src/SystemManager.cpp
)

set(Headers
    include/Product.h
    include/Category.h
    include/Format.h
    include/Input.h
    include/UiHandler.h
    include/SystemManager.h
)

add_executable(CashierSystem ${SOURCES} ${Headers})

