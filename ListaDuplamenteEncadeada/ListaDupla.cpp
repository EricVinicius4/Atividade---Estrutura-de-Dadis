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
    void imprimirRec(No* p) {
        if (!p) return;
        cout << p->valor << " ";
        imprimirRec(p->prox);
    }
public:
    ListaDupla() : inicio(NULL) {}
    void inserirInicio(int v) {
        No* novo = new No(v);
        if (inicio) {
            novo->prox = inicio;
            inicio->ant = novo;
        }
        inicio = novo;
    }
    void imprimir() {
        imprimirRec(inicio);
        cout << endl;
    }
    bool buscar(int x) {
        No* atual = inicio;
        while (atual) {
            if (atual->valor == x) return true;
            atual = atual->prox;
        }
        return false;
    }
    void excluir(int x) {
        No* atual = inicio;
        while (atual) {
            if (atual->valor == x) {
                if (atual->ant) atual->ant->prox = atual->prox;
                else inicio = atual->prox;
                if (atual->prox) atual->prox->ant = atual->ant;
                delete atual;
                return;
            }
            atual = atual->prox;
        }
    }
};

int main() {
    ListaDupla ld;
    ld.inserirInicio(10);
    ld.inserirInicio(20);
    ld.inserirInicio(30);
    ld.imprimir();
    cout << "Buscar 20: " << (ld.buscar(20) ? "Sim" : "Nao") << endl;
    ld.excluir(20);
    ld.imprimir();
    return 0;
}
