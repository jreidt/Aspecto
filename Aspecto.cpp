#include iostream
#include string

class Conta {
protected
    double saldo;
    stdstring tipo;

public
    Conta(double saldoInicial, const stdstring& tipoConta)
         saldo(saldoInicial), tipo(tipoConta) {}

    virtual void sacar(double valor) {
        saldo -= valor;
        stdcout  Saque de R$  valor   realizado na conta   tipo  stdendl;
    }

    double getSaldo() const {
        return saldo;
    }

    stdstring getTipo() const {
        return tipo;
    }

    virtual ~Conta() {}
};

 Função transversal (simulando um aspecto)
void verificarSaldoELogar(Conta conta, double valor) {
    if (conta-getSaldo()  valor) {
        stdcout  [LOG DE ERRO] Saldo insuficiente na conta   conta-getTipo()
                    para saque de R$  valor  stdendl;
    } else {
        conta-sacar(valor);
    }
}

 Classes derivadas
class ContaCorrente  public Conta {
public
    ContaCorrente(double saldo)  Conta(saldo, Corrente) {}
};

class ContaPoupanca  public Conta {
public
    ContaPoupanca(double saldo)  Conta(saldo, Poupança) {}
};

class ContaSalario  public Conta {
public
    ContaSalario(double saldo)  Conta(saldo, Salário) {}
};

class ContaInvestimento  public Conta {
public
    ContaInvestimento(double saldo)  Conta(saldo, Investimento) {}
};

int main() {
    ContaCorrente cc(100);
    ContaPoupanca cp(50);
    ContaSalario cs(80);
    ContaInvestimento ci(200);

    verificarSaldoELogar(&cc, 120);  Deve logar erro
    verificarSaldoELogar(&cp, 30);   Deve sacar normalmente
    verificarSaldoELogar(&cs, 90);   Deve logar erro
    verificarSaldoELogar(&ci, 150);  Deve sacar normalmente

    return 0;
}
