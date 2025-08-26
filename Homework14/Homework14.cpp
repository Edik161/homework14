// Homework14.cpp: определяет точку входа для приложения.
//

#include "Homework14.h"
#include <iostream>
#include <cmath>

using namespace std;
// task1
Point::Point(double x, double y) : x(x), y(y) {}
double Point::getX() const 
{
    return x;
}

double Point::getY() const 
{
    return y;
}


void Point::print() const 
{
    cout << "Point(" << x << ", " << y << ")";
}

double rasst(const Point* p1, const Point* p2) 
{
    double dx = p2->getX() - p1->getX();
    double dy = p2->getY() - p1->getY();
    return sqrt(dx * dx + dy * dy);// d = √[(x₂ - x₁)² + (y₂ - y₁)²]
}
// task3
void processPointPairs() 
{
    cout << "\n=== Обработка массива точек ===\n";
    
    // Создаем и инициализируем массив точек
    Point point2[] = 
    {
        Point(1.0, 2.0),    // Точка 0
        Point(4.0, 6.0),    // Точка 1  
        Point(3.0, 1.0),    // Точка 2
        Point(7.0, 8.0),    // Точка 3
        Point(0.0, 5.0),    // Точка 4
        Point(9.0, 2.0)     // Точка 5
    };
    
    int numPoints = sizeof(point2) / sizeof(point2[0]);
    
    // Выводим созданные точки
    cout << "Созданные точки:\n";
    for (int i = 0; i < numPoints; i++) 
    {
        cout << "Точка " << i << ": ";
        point2[i].print();
        cout << "\n";
    }
    
    // Проверяем, что количество точек четное для пар
    if (numPoints % 2 != 0) 
    {
        cout << "Внимание: нечетное количество точек!\n";
    }
    
    // Создаем массив для расстояний
    int numPairs = numPoints / 2;
    double* distances = new double[numPairs];
    
    // Вычисляем расстояния между парными точками
    cout << "\nРасстояния между парными точками:\n";
    for (int i = 0; i < numPairs; i++) 
    {
        int index1 = i * 2;
        int index2 = i * 2 + 1;
        
        distances[i] = rasst(&point2[index1], &point2[index2]);
        
        cout << "Пара " << i << " (точки " << index1 << " и " << index2 << "): ";
        point2[index1].print();
        cout << " - ";
        point2[index2].print();
        cout << " = " << distances[i] << "\n";

    }
    
    // Выводим массив расстояний
    cout << "\nМассив расстояний:\n";
    for (int i = 0; i < numPairs; i++) 
    {
        cout << "distances[" << i << "] = " << distances[i] << "\n";
    }
    delete[] distances;
}
//task2 
Point3D::Point3D(double x, double y, double z) : x(x), y(y), z(z) {}

double distance3D(Point3D* p1, Point3D* p2) 
{
    double dx = p2->x - p1->x;
    double dy = p2->y - p1->y;
    double dz = p2->z - p1->z;
    return sqrt(dx*dx + dy*dy + dz*dz);//d = √[(x₂ - x₁)² + (y₂ - y₁)² + (z₂ - z₁)²]
}
//task4
GameCharacter::GameCharacter(string characterName) 
    : name(characterName), experience(0), skillPoints(5), healthPoints(3), damage(20) 
{
}

void GameCharacter::displayInfo() const 
{
    cout << name << ", " << experience << " xp, " << skillPoints 
         << " sp, " << healthPoints << " hp, " << damage << " dam.";
}
//task6
GameCharacter2::GameCharacter2(std::string characterName, int exp, int sp, int hp, int dam, std::string power)
    : name(characterName), experience(exp), skillPoints(sp), healthPoints(hp), damage(dam), specialPower(power) 
{
}

void GameCharacter2::info() const 
{
    std::cout << name << ", " << experience << " xp, " << skillPoints 
              << " sp, " << healthPoints << " hp, " << damage << " dam, Power: " << specialPower;
}
class Goblin : public GameCharacter2 
{
public:
    Goblin(string name) : GameCharacter2(name, 0, 3, 4, 15, "Goblin Power - Stealth Attack") {}
};

class Fairy : public GameCharacter2
{
public:
    Fairy(string name) : GameCharacter2(name, 0, 8, 2, 10, "Fairy Power - Magic Healing") {}
};

class StoneMan : public GameCharacter2 
{
public:
    StoneMan(string name) : GameCharacter2(name, 0, 2, 10, 18, "Stone Power - Rock Shield") {}
};

class StoneManVer2 : public GameCharacter2 
{
public:
    StoneManVer2(string name) : GameCharacter2(name, 0, 4, 8, 25, "Stone Fire Power - Lava Blast") {}
};

class DragonKnight : public GameCharacter2 
{
public:
    DragonKnight(string name) : GameCharacter2(name, 0, 6, 7, 22, "Dragon Breath - Fire Storm") {}
};


int main()
{
    setlocale(LC_ALL, "Rus");
    /*Task1 В математике часто используют плоскости, а чтобы ориентироваться в
плоскости считают координаты точек. Создайте класс точка (в двухмерном
пространстве), инициализируйте поля через конструктор и посчитайте
расстояние между двумя точками (функция). Поля объекта равны нулю по
умолчанию.*/
    Point k;              // (0, 0) - по умолчанию
    Point l(4.0, 38.0);   
    
    double distance = rasst(&k, &l);
    
    cout << "Расстояние между точками: " << distance << "\n";
    
    cout << "Точка k: ";
    k.print();
    cout << "\n";
    
    cout << "Точка l: ";
    l.print();
    std::cout << "\n";
    /*task3 доп к задаче 1. Создайте и инициализируйте массив точек (point2) и
посчитайте расстояние между парными точками. Значение расстояния занесите
в массив и выедите его.*/
    processPointPairs();
    /*task2 В математике часто используют плоскости, а чтобы ориентироваться в
плоскости считают координаты точек. Создайте класс точка (в трехмерном
пространстве), инициализируйте поля через конструктор и посчитайте
расстояние между двумя точками (функция).*/
    cout << "Расстояние между двумя точками\n";
    Point3D a(1, 2, 3);
    Point3D b(4, 6, 8);
   
    Point3D* pa = &a;
    Point3D* pb = &b;
    
    double dist = distance3D(pa, pb);
    
    cout << "Точка A: (" << pa->x << ", " << pa->y << ", " << pa->z << ")\n";
    cout << "Точка B: (" << pb->x << ", " << pb->y << ", " << pb->z << ")\n";
    cout << "Расстояние: " << dist << endl;
	/*task4 Обычно, когда играешь в игру у персонажа можно задать только имя.
Остальные поля они уже заданы в момент нашего запуска. (Конструктор по
умолчанию). Мы не позволяем пользователю задавать значению полей
персонажа, кроме имени. Задайте персонажу только имя. (Модификатор private у
полей).*/
    string playerName;
    cout << "Введите имя: ";
    cin >> playerName;
    
    GameCharacter player(playerName);
    
    cout << "Персонаж создан!" << "\n";
    cout << "Его информация: ";
    player.displayInfo();
    cout << "\n";
    /*task5 Данная задачка основывается на задаче 4 Реализуйте создание не
    одного персонажа, а массив (через динамическую память).*/
    int numPlayers;
    cout << "Сколько персонажей создать? ";
    cin >> numPlayers;
    
    
    GameCharacter** players = new GameCharacter*[numPlayers];
    
    for (int i = 0; i < numPlayers; i++) 
    {
        string name;
        cout << "Введите имя персонажа " << (i + 1) << ": ";
        cin >> name;
        
        players[i] = new GameCharacter(name);
    }
    
    cout << "\n=== Все персонажи ===" << "\n";
    for (int i = 0; i < numPlayers; i++) 
    {
        cout << "Персонаж " << (i + 1) << ": ";
        players[i]->displayInfo();
        cout << "\n";
    }
    
    for (int i = 0; i < numPlayers; i++) {
        delete players[i];  
    }
    delete[] players;  
    /*task6 (Реализация наследования) На данный момент должно быть
следующее: можно создать персонажей одного типа, у которых уже заданы
значения полей, кроме имени (его можно изменить). Давайте расширим нашего
персонажа. Пусть будет: голум, фея, каменный человек, каменный человек в
огне + одного придумай сам.
Нужно реализовать механизм наследования от исходного класса. Значение
полей дочерних классов измените на свои. В каждом классе разные значения
полей. Также нарисуй иерархию классов через диаграмму классов.*/
    string name;
    
    cout << "Введите имя Гоблина: ";
    cin >> name;
    Goblin goblin(name);
    
    cout << "Введите имя Феи: ";
    cin >> name;
    Fairy fairy(name);
    
    cout << "Введите имя Каменного человека: ";
    cin >> name;
    StoneMan stoneMan(name);
    
    cout << "Введите имя Огненного каменного человека: ";
    cin >> name;
    StoneManVer2 stoneManVer2(name);
    
    cout << "Введите имя Рыцаря Дракона: ";
    cin >> name;
    DragonKnight dragonKnight(name);
    
    cout << "\n=== Все персонажи ===" << "\n";
    goblin.info();
    cout << "\n";
    fairy.info();
    cout << "\n";
    stoneMan.info();
    cout << "\n";
    stoneManVer2.info();
    cout << "\n";
    dragonKnight.info();
    
    return 0;
}
