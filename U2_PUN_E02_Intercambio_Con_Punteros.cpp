#include <iostream>
using namespace std;

int main()
{
    int A = 20, B = 30, auxiliar;
    int *direccionA = &A;
    int *direccionB = &B;

    auxiliar = *direccionA;
    *direccionA = *direccionB;
    *direccionB = auxiliar;

    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    return 0;
}