#include <iostream>
using namespace std;

int main()
{
    int matriz[3][3];

    for (int f = 0; f < 3; f++)
        for (int c = 0; c < 3; c++)
            cin >> matriz[f][c];

    for (int f = 0; f < 3; f++)
    {
        for (int c = 0; c < 3; c++)
            cout << matriz[f][c] << " ";

        cout << endl;
    }

    return 0;
}