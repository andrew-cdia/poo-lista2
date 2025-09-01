#include <iostream>
#include <windows.h>
#include "Carro.hpp"
using namespace std;

int main()
{
    Carro Carros[2];

    int identificacao;
    string modelo, piloto;
    float motor, velocidade;

    for (int i = 0; i < 2; i++)
    {
        cout << "Carro " << i + 1 << " :\n";
        cout << "Identificacao ";
        cin >> identificacao;
        cout << "Modelo: ";
        cin >> modelo;
        cout << "Piloto: ";
        cin >> piloto;
        cout << "Potencia do motor: ";
        cin >> motor;
        cout << "Velocidade: ";
        cin >> velocidade;

        Carros[i] = Carro(
            identificacao,
            modelo,
            piloto,
            motor,
            velocidade
        );
    }

    int tamanhoPista;
    cout << "\nDistancia a ser percorrida: ";
    cin >> tamanhoPista;

    int steps = 20;
    int step = (int) tamanhoPista / steps;

    system("cls");

    while (Carros[0].Distancia < tamanhoPista && Carros[1].Distancia < tamanhoPista)
    {
        for (int i = 0; i < steps - 1; i++)
        {
            if (Carros[0].Distancia > i * step && Carros[0].Distancia < (i + 1) * step)
            {
                cout << Carros[0].Piloto[0];
            }
            else
            {
                cout << ".";
            }
        }

        cout << "\n";

        for (int i = 0; i < steps - 1; i++)
        {
            if (Carros[1].Distancia > i * step && Carros[1].Distancia < (i + 1) * step)
            {
                cout << Carros[1].Piloto[0];
            }
            else
            {
                cout << ".";
            }
        }

        Carros[0].Acelerar();
        Carros[1].Acelerar();

        Sleep(1000);
        system("cls");
    }

    if (Carros[1].Distancia > Carros[0].Distancia)
    {
        cout << "Vencedor: " << Carros[1].Piloto << endl;
    }
    else if (Carros[0].Distancia > Carros[1].Distancia)
    {
        cout << "Vencedor: " << Carros[0].Piloto << endl;
    }
    else
    {
        cout << "Empate." << endl;
    }
}