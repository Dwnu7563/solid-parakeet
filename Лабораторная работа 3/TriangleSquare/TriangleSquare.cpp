#include <iostream>

///<summary>
///Находит площадь треугольника
///</summary>
///<param name="height">Высота</param>
///<param name="base">Основание</param>
///<returns>Возвращает площадь</returns>
double TriangleSquare(double height, double base) {
    return height * base / 2;
}
int main() {
    double height = 7, base = 4;
    std::cout << TriangleSquare(height, base); //выведение площади в терминал
}
