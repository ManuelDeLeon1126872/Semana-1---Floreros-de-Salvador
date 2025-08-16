// Floreros de Salvador1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

int main()
{
    cout << "Hace algun tiempo Salvador compro 100 floreros para venderlos en un mercadillo. " <<
        "La semana pasada, despues de haber vendido algunos de ellos en los dias anteriores," <<
        " tenia los floreros ordenados en 6 filas, con el mismo numero de unidades en cada una de ellas. " <<
        "En esa semana vendio 8 floreros y en la actualidad tiene los que le quedan, ordenados en 11 filas," <<
        " con el mismo numero de floreros en cada una. \n" << "\nEntonces, cuantos floreros tiene salvador para vender todavia?\n";

    int floreros = 100;
    int x;
    int conteo = 0;

    for (int i = 100; i > 11; i--)
    {
        if (i == 12)
        {
            cout << "Hay " << conteo << " posibles cantidades.\n";
        }

        if (i % 6 == 0)
        {
            x = i;
            x -= 8;
            if ((x) % 11 == 0)
            {
                conteo++;
                cout << "Una posible cantidad de floreros que tendria Salvador es: " << x << " floreros." "\n";
            }

        }

    }

    



}


