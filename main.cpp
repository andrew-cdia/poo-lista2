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
        else if (comando > 6 or comando < 1)
        {
            continue;
        }
        
        if (comando == 3)
        {
            for (int n = 0; n < 10; n++)
            {
                Carros[n].ExibirInformacoes();
            }
            continue;
        }
        if (comando == 5)
        {
            for (int n = 0; n < 10; n++)
            {
                Carros[n].LimparCampos();
            }
            continue;
        }

        int index;
        cout << "Indice: ";
        cin >> index;

        if (comando == 1)
        {
            string marca;
            string modelo;
            int ano_fabrica;
            int ano_modelo;
            float valor;
            float km_rodados;
            string combustivel;
                    
            cout << "Insira a marca: ";
            cin >> marca;
            cout << "Insira o modelo: ";
            cin >> modelo;
            cout << "Insira o ano de fabricacao: ";
            cin >> ano_fabrica;
            cout << "Insira o ano do modelo: ";
            cin >> ano_modelo;
            cout << "Insira o valor do veiculo: ";
            cin >> valor;
            cout << "Insira a quilometragem rodada: ";
            cin >> km_rodados;
            cout << "Insira o tipo de combustivel: ";
            cin >> combustivel;

            Carro carro;

            carro.CadastrarCarro(
                marca,
                modelo,
                ano_fabrica,
                ano_modelo,
                valor,
                km_rodados,
                combustivel
            );

            Carros[index - 1] = carro;
        }
        else if (comando == 2)
        {
            cout << "Informacoes do carro " << index;
            Carros[index - 1].ExibirInformacoes();
        }
        else if (comando == 4)
        {
            cout << "Limpando informacoes do carro " << index;
            Carros[index - 1].LimparCampos();
        }
    }
}