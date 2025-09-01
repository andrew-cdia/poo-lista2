#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

class Carro
{
    public:
    int Identificacao;
    string Modelo;
    string Piloto;
    float Motor;
    float Velocidade;
    float Distancia;
    double aceleracao;

    public:
    Carro(){}

    Carro(
        int Identificacao,
        string Modelo,
        string Piloto,
        float Motor,
        float Velocidade
    )
    {
        srand(time(0));

        this->Identificacao  = Identificacao;
        this->Modelo = Modelo;
        this->Piloto = Piloto;
        this->Motor = Motor;
        this->Velocidade = Velocidade;
        this->Distancia = 0;
        this->aceleracao = 0.1 + rand() / RAND_MAX;
    }

    void Acelerar()
    {
        this->Velocidade += aceleracao * Motor;
        this->Distancia += Velocidade;
    }    
};