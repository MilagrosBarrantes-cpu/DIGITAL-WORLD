#include <iostream>
#include <string>
using namespace std;

struct postulante
{
    string nombres;
    string escuela;
    string dni;
    int edad;
};

int main()
{
    postulante datos[2];

    for (int i = 0; i < 2; i++)
    {
        cin >> datos[i].nombres;
        cin >> datos[i].escuela;
        cin >> datos[i].dni;
        cin >> datos[i].edad;
    }

    for (int i = 0; i < 2; i++)
    {
        cout << datos[i].nombres << endl;
        cout << datos[i].escuela << endl;
        cout << datos[i].dni << endl;
        cout << datos[i].edad << endl;
    }

    return 0;
}
