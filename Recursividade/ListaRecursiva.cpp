#include <iostream>
using namespace std;

class No {
public:
    int valor;
    No* prox;
    No(int v) : valor(v), prox(NULL) {}
};

class Lista {
private:
    No* inicio;
    void imprimeRec(No* p) {
        if (!p) return;
        cout << p->valor << " ";
        imprimeRec(p->prox);
    }
    bool buscaRec(No* p, int x) {
        if (!p) return false;
        if (p->valor == x) return true;
        return buscaRec(p->prox, x);
    }
    No* removeRec(No* p, int x) {
        if (!p) return NULL;
        if (p->valor == x) {
            No* temp = p->prox;
            delete p;
            return temp;
        }
        p->prox = removeRec(p->prox, x);
        return p;
    }
public:
    Lista() : inicio(NULL) {}
    void insere(int v) {
        No* novo = new No(v);
        novo->prox = inicio;
        inicio = novo;
    }
    void imprime() { imprimeRec(inicio); cout << endl; }
    bool busca(int x) { return buscaRec(inicio, x); }
    void remove(int x) { inicio = removeRec(inicio, x); }
};

int main() {
    Lista l;
    l.insere(3);
    l.insere(2);
    l.insere(1);
    l.imprime();
    cout << "Busca 2: " << (l.busca(2) ? "Encontrado" : "Nao encontrado") << endl;
    l.remove(2);
    l.imprime();
    return 0;
}
