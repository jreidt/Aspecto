# 🧩 POO e Simulação de Aspectos em C++

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![POO](https://img.shields.io/badge/Paradigma-POO%20%26%20AOP-2EA44F?style=for-the-badge)

Estudo prático em **C++** que combina **Programação Orientada a Objetos (herança e polimorfismo)** em um domínio de contas bancárias com uma função transversal para ilustrar o conceito de **Programação Orientada a Aspectos (AOP — *Aspect-Oriented Programming*)**.

---

## 💡 Conceito Demonstrado

Em sistemas orientados a objetos, preocupações transversais (*cross-cutting concerns*) — como **auditoria, logging e pré-validações de segurança** — costumam se repetir em vários módulos. Neste exemplo:

- **Hierarquia de Classes:**
  - `Conta` *(classe base)*: mantém `saldo` e `tipo`, expondo métodos de consulta e o método virtual `sacar(double valor)`.
  - **Subclasses especializadas:** `ContaCorrente`, `ContaPoupanca`, `ContaSalario` e `ContaInvestimento`.
- **Simulação de Aspecto (`verificarSaldoELogar`):**
  - Atua de forma transversal sobre qualquer instância derivada de `Conta`, interceptando a solicitação de saque para validar o saldo disponível e registrar um `[LOG DE ERRO]` caso o valor solicitado exceda o saldo, evitando duplicação dessa regra em cada subclasse.

---

## 🧪 Cenários Executados no `main()`

| Tipo de Conta | Saldo Inicial | Valor do Saque | Resultado Esperado |
| :--- | :---: | :---: | :--- |
| Conta Corrente | R$ 100,00 | R$ 120,00 | Exibe `[LOG DE ERRO]` de saldo insuficiente |
| Conta Poupança | R$ 50,00 | R$ 30,00 | Realiza o saque normalmente |
| Conta Salário | R$ 80,00 | R$ 90,00 | Exibe `[LOG DE ERRO]` de saldo insuficiente |
| Conta Investimento | R$ 200,00 | R$ 150,00 | Realiza o saque normalmente |

---

## 🚀 Como Compilar e Executar

Com um compilador C++ (como `g++` via MinGW ou GCC):

```bash
git clone https://github.com/jreidt/Aspecto.git
cd Aspecto
g++ Aspecto.cpp -o aspecto
./aspecto
```

---

## 👤 Autor

Desenvolvido por **Julio Eidt** — [@jreidt](https://github.com/jreidt)
