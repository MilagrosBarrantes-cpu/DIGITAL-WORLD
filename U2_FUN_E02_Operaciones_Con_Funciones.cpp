#include <iostream>
using namespace std;

void suma(int a, int b) { cout << a + b << endl; }
void resta(int a, int b) { cout << a - b << endl; }
void multiplicacion(int a, int b) { cout << a * b << endl; }
void division(int a, int b) { cout << a / b << endl; }

int main()
{
    int numero1, numero2;
    cin >> numero1 >> numero2;

    suma(numero1, numero2);
    resta(numero1, numero2);
    multiplicacion(numero1, numero2);
    division(numero1, numero2);

    return 0;
}