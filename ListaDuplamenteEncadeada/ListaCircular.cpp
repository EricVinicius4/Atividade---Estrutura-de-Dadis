#include <iostream>
using namespace std;

class No {
public:
    int valor;
    No* ant;
    No* prox;
    No(int v) : valor(v), ant(this), prox(this) {}
};

class ListaCircular {
private:
    No* inicio;
public:
    ListaCircular() : inicio(NULL) {}
    void inserir(int v) {
        No* novo = new No(v);
        if (!inicio) {
            inicio = novo;
        } else {
            No* ultimo = inicio->ant;
            novo->prox = inicio;
            novo->ant = ultimo;
            ultimo->prox = novo;
            inicio->ant = novo;
        }
    }
    void remover(int v) {
        if (!inicio) return;
        No* atual = inicio;
        do {
            if (atual->valor == v) {
                if (atual->prox == atual) {
                    delete atual;
                    inicio = NULL;
                    return;
                }
                atual->ant->prox = atual->prox;
                atual->prox->ant = atual->ant;
                if (atual == inicio) inicio = atual->prox;
                delete atual;
                return;
            }
            atual = atual->prox;
        } while (atual != inicio);
    }
    void imprimir() {
        if (!inicio) {
            cout << "Lista vazia!" << endl;
            return;
        }
        No* atual = inicio;
        do {
            cout << atual->valor << " ";
            atual = atual->prox;
        } while (atual != inicio);
        cout << endl;
    }
};

int main() {
    ListaCircular lc;
    lc.inserir(1);
    lc.inserir(2);
    lc.inserir(3);
    lc.imprimir();
    lc.remover(2);
    lc.imprimir();
    return 0;
}
