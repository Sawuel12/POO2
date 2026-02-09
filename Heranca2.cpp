#include <iostream>
#include <string>
using namespace std;

class Cliente {
private:
    string nome;
    string email;
public:
    Cliente() = default;

    void setNome(const string& n) {
        nome = n;
    }

    void setEmail(const string& e) {
        email = e;
    }

    string getNome() const {
        return nome;
    }

    string getEmail() const {
        return email;
    }

    void ExibirDadosCliente() const {
        cout << "Nome: " << nome << endl;
        cout << "Email: " << email << endl;
    }
};

class Pedido {
protected:
    int numero;
    double valor;
    Cliente cliente;
public:
    Pedido(int num, double val, const string& nomeCliente, const string& emailCliente)
        : numero(num), valor(val) {
        cliente.setNome(nomeCliente);
        cliente.setEmail(emailCliente);
    }

    virtual void ExibirDadosPedido() const {
        cout << "Numero do pedido: " << numero << endl;
        cout << "Valor: R$" << valor << endl;
        cliente.ExibirDadosCliente();
    }

    virtual ~Pedido() = default;
};

class PedidoOnline : public Pedido {
private:
    string metodoPagamento;
public:
    PedidoOnline(int num, double val, const string& nomeCliente, const string& emailCliente, const string& metodo)
        : Pedido(num, val, nomeCliente, emailCliente), metodoPagamento(metodo) {}

    void ExibirDadosPedido() const override {
        Pedido::ExibirDadosPedido();
        cout << "Metodo de pagamento: " << metodoPagamento << endl;
    }
};

int main() {
    PedidoOnline pedido(103, 10.5, "Samuel", "samuel@gmail.com", "Pix");
    pedido.ExibirDadosPedido();
    return 0;
}