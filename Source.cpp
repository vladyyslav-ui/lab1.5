#include "Complex.h"
#include <iostream>
#include <windows.h> 

using namespace std;

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    Complex c1, c2, result;

    cout << "--- Перше число ---" << endl;
    c1.Read();
    cout << "\n--- Друге число ---" << endl;
    c2.Read();

    cout << "\nЧисло 1: "; c1.Display();
    cout << "Число 2: "; c2.Display();

    result = c1.Subtract(c2);
    cout << "\nРезультат віднімання: "; result.Display();

    result = c1.Multiply(c2);
    cout << "Результат множення: "; result.Display();

    cout << "\n--- Перевірка методів класу Pair для першого числа ---" << endl;
    cout << "Добуток полів першої пари: " << c1.getPair().MultiplyFields() << endl;

    Pair sumPairs = c1.getPair().Add(c2.getPair());
    cout << "Сума двох пар (як пар, а не комплексних чисел): ";
    sumPairs.Display();
    cout << endl;

    return 0;
}