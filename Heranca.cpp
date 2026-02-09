#include <iostream>
#include <string>
using namespace std;

class Motor{
    private:
        string modelo;
        int potencia;
    public:
        Motor(string m, int p): modelo(m), potencia(p){}
    void ExibirMotor(){
        cout<<"Modelo do Motor: "<<modelo<<endl;
        cout<<"Potencia: "<<potencia<<endl;
    }
    ~Motor() = default;
};

class Veiculo{
    protected:
        float preco;
        int ano;
        Motor motor;
        string modelo;
        bool usado;
    public:
        Veiculo(float p, int a, Motor m, string mod, bool u): preco(p), ano(a), motor(m), modelo(mod), usado(u){}
    virtual void ExibirVeiculo(){
        cout<<"Preco do Veiculo: "<<preco<<endl;
        cout<<"Ano do Veiculo: "<<ano<<endl;
        motor.ExibirMotor();
        cout << "Modelo: " << modelo << endl;
        cout << "Usado? " << (usado ? "Sim" : "Nao") << endl;
    }
    virtual ~Veiculo() = default;
};

class Motocicleta : public Veiculo{
    public:
        Motocicleta(float p, int a, Motor m, string mod, bool u) : Veiculo(p, a, m, mod, u) {}
    virtual void ExibirMoto(){
        cout<<"-------MOTO-------"<<endl;      
        ExibirVeiculo();
    }
    ~Motocicleta() override = default;
};

class Carro : public Veiculo{
    public:
        Carro(float p, int a, Motor m, string mod, bool u) : Veiculo(p, a, m, mod, u) {}
    virtual void ExibirCarro(){
        cout<<"-------CARRO-------"<<endl;
        ExibirVeiculo();
    }
    ~Carro() override = default;
};

int main(){
    Motor motor1("Harley-Motors", 120);
    Motocicleta moto(100000, 2024, motor1, "Harley", false);
    moto.ExibirMoto();

    Motor motor2("Ford", 100);
    Carro carro(500000, 2012, motor2, "F-250", true);
    carro.ExibirCarro();
    return 0;
}