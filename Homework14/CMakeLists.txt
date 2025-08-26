# CMakeList.txt: проект CMake для Homework14; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#

# Добавьте источник в исполняемый файл этого проекта.
add_executable (Homework14 "Homework14.cpp" "Homework14.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Homework14 PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
