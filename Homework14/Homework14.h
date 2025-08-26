// Homework14.h : включаемый файл для стандартных системных включаемых файлов
// или включаемые файлы для конкретного проекта.

#pragma once
#include <iostream>
#include <cmath>
#include <string>
//task1
class Point 
{

public:
    Point(double x = 0.0, double y = 0.0);
    
    double getX() const;
    double getY() const;
    
    void print() const;

    private:

    double x;
    double y;

};
double rasst(const Point* p1, const Point* p2);
//task3
void processPointPairs();
//task2
class Point3D 
{
public:
    double x, y, z;
    Point3D(double x = 0, double y = 0, double z = 0);
};

double distance3D(Point3D* p1, Point3D* p2);
//task4
class GameCharacter 
{
public:
    GameCharacter(std::string characterName);
    
    void displayInfo() const;

    private:

    std::string name;
    int experience;
    int skillPoints;
    int healthPoints;
    int damage;
};
class GameCharacter2 
{
protected:
    std::string name;
    int experience;
    int skillPoints;
    int healthPoints;
    int damage;
    std::string specialPower;

public:
    GameCharacter2(std::string characterName, int exp, int sp, int hp, int dam, std::string power);
    void info() const;
};