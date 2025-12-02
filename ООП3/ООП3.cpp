#include "ModelWindow.h"
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    ModelWindow w1;
    w1.Read();

    ModelWindow w2("Вікно 2", 50, 50, 200, 150, "blue", true, false);
    w2.Display();

    ModelWindow w3 = w2;
    w3.ChangeColor("red");
    w3.Display();

    return 0;
}
