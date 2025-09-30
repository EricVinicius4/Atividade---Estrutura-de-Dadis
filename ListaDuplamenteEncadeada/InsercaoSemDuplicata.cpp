#include <iostream>
using namespace std;

class No {
public:
    int valor;
    No* ant;
    No* prox;
    No(int v) : valor(v), ant(NULL), prox(NULL) {}
};

class ListaDupla {
private:
    No* inicio;
    bool existe(int v) {
        No* atual = inicio;
        while (atual) {
            if (atual->valor == v) return true;
            atual = atual->prox;
        }
        return false;
    }
public:
    ListaDupla() : inicio(NULL) {}
    void inserirInicio(int v) {
        if (existe(v)) {
            cout << "Valor " << v << " ja existe na lista!" << endl;
            return;
        }
        No* novo = new No(v);
        if (inicio) {
            novo->prox = inicio;
            inicio->ant = novo;
        }
        inicio = novo;
    }
    void imprimir() {
        No* atual = inicio;
        while (atual) {
            cout << atual->valor << " ";
            atual = atual->prox;
        }
        cout << endl;
    }
};

int main() {
    ListaDupla ld;
    ld.inserirInicio(10);
    ld.inserirInicio(20);
    ld.inserirInicio(10);
    ld.imprimir();
    return 0;
}
