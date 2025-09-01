#include <iostream>
#include <string>
using namespace std;

class Carro
{
    private:
        string Marca = "";
        string Modelo = "";
        int AnoFabricacao = 0;
        int AnoModelo = 0;
        double Valor = 0;
        int KmRodado = 0;
        string Combustivel = "";
    
    private:
        string GetMarca()
        {
            return this->Marca;
        }
        void SetMarca(string novaMarca)
        {
            this->Marca = novaMarca;
        }

        string GetModelo()
        {
            return this->Modelo;
        }
        void SetModelo(string newModelo)
        {
            this->Modelo = newModelo;
        }

        int GetAnoFabricacao()
        {
            return this->AnoFabricacao;
        }
        void SetAnoFabricacao(int newAnoFabricacao)
        {
            this->AnoFabricacao = newAnoFabricacao;
        }

        int GetAnoModelo()
        {
            return this->AnoModelo;
        }
        void SetAnoModelo(int newAnoModelo)
        {
            this->AnoModelo = newAnoModelo;
        }

        double GetValor()
        {
            return this->Valor;
        }
        void SetValor(double newValor)
        {
            this->Valor = newValor;
        }

        int GetKmRodado()
        {
            return this->KmRodado;
        }
        void SetKmRodado(int newKmRodado)
        {
            this->KmRodado = newKmRodado;
        }

        string GetCombustivel()
        {
            return this->Combustivel;
        }
        void SetCombustivel(string newCombustivel)
        {
            this->Combustivel = newCombustivel;
        }

    public:
        void CadastrarCarro(
            string Marca,
            string Modelo,
            int AnoFabricacao,
            int AnoModelo,
            double Valor,
            int KmRodado,
            string Combustivel
        )
        {
            SetMarca(Marca);
            SetModelo(Modelo);
            SetAnoFabricacao(AnoFabricacao);
            SetAnoModelo(AnoModelo);
            SetValor(Valor);
            SetKmRodado(KmRodado);
            SetCombustivel(Combustivel);
        }
        void AtualizarInformacoes(
            string Marca,
            string Modelo,
            int AnoFabricacao,
            int AnoModelo,
            double Valor,
            int KmRodado,
            string Combustivel
        )
        {
            if (GetMarca() != Marca )
            {
                SetMarca(Marca);
            }
            if (GetModelo() != Modelo)
            {
                SetModelo(Modelo);
            }
            if (GetAnoFabricacao() != AnoFabricacao)
            {
                SetAnoFabricacao(AnoFabricacao);
            }
            if (GetAnoModelo() != AnoModelo)
            {
                SetAnoModelo(AnoModelo);
            }
            if (GetValor() != Valor)
            {
                SetValor(Valor);
            }
            if (GetKmRodado() != KmRodado)
            {
                SetKmRodado(KmRodado);
            }
            if (GetCombustivel() != Combustivel)
            {
                SetCombustivel(Combustivel);
            }
        }
        void LimparCampos()
        {
            SetMarca("");
            SetModelo("");
            SetAnoFabricacao(0);
            SetAnoModelo(0);
            SetValor(0);
            SetKmRodado(0);
            SetCombustivel("");
        }
        void ExibirInformacoes()
        {
            cout << "Marca: "<< GetMarca() << "\n";
            cout << "Modelo: " << GetModelo() << "\n";
            cout << "Ano de fabricacao: " << GetAnoFabricacao() << "\n";
            cout << "Ano do modelo: " << GetAnoModelo() << "\n";
            cout << "Valor: R$" << GetValor() << "\n";
            cout << "Kilometros rodados: " << GetKmRodado() << "\n";
            cout << "Combustivel: " << GetCombustivel() << "\n";
            cout << endl;
        }
};

int main()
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

    carro.ExibirInformacoes();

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

    carro.AtualizarInformacoes(
        marca,
        modelo,
        ano_fabrica,
        ano_modelo,
        valor,
        km_rodados,
        combustivel
    );

    carro.ExibirInformacoes();

    carro.LimparCampos();

    carro.ExibirInformacoes();
}