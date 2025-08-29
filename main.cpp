#include <Carro.hpp>
#include <iostream>
#include <string>
using namespace std;

int main()
{
    Carro Carros[10];
    int c = 0;

    int comando;
    while (1)
    {
        cout << "1 - Cadastrar carro na posicao " << c + 1 << "/10." << "\n";
        cout << "2 - Exibir carro pelo indice." << "\n";
        cout << "3 - Exibir todos os carros" << "\n";
        cout << "4 - Limpar dados de um carro" << "\n";
        cout << "5 - Limpar todos os cadastros" << "\n";
        cout << "6 - Sair" << "\n";

        cin >> comando;

        if (comando == 6)
        {
            break;
        }

        if (comando == 2)
        {
             
        }
    }
}