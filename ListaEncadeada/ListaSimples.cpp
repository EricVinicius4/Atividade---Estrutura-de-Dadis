#include <iostream>
using namespace std;

class No {
public:
    int valor;
    No* prox;
    No(int v) : valor(v), prox(NULL) {}
};

class ListaEncadeada {
private:
    No* inicio;
public:
    ListaEncadeada() : inicio(NULL) {}
    void criarVazia() { inicio = NULL; }
    void inserir(int v) {
        No* novo = new No(v);
        novo->prox = inicio;
        inicio = novo;
    }
    void percorrer() {
        No* atual = inicio;
        while (atual) {
            cout << atual->valor << " ";
            atual = atual->prox;
        }
        cout << endl;
    }
    int contar() {
        int qtd = 0;
        No* atual = inicio;
        while (atual) {
            qtd++;
            atual = atual->prox;
        }
        return qtd;
    }
};

int main() {
    ListaEncadeada lista;
    lista.inserir(10);
    lista.inserir(20);
    lista.inserir(30);
    lista.percorrer();
    cout << "Quantidade: " << lista.contar() << endl;
    return 0;
}
