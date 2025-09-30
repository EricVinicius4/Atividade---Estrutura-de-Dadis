#include <iostream>
using namespace std;

class No {
public:
    int valor;
    No* prox;
    No(int v) : valor(v), prox(NULL) {}
};

class Pilha {
private:
    No* topo;
    int tamanho;
public:
    Pilha() : topo(NULL), tamanho(0) {}
    void push(int v) {
        No* novo = new No(v);
        novo->prox = topo;
        topo = novo;
        tamanho++;
    }
    void pop() {
        if (!topo) {
            cout << "Pilha vazia!" << endl;
            return;
        }
        No* temp = topo;
        topo = topo->prox;
        delete temp;
        tamanho--;
    }
    void listar() {
        No* atual = topo;
        while (atual) {
            cout << atual->valor << " ";
            atual = atual->prox;
        }
        cout << endl;
    }
    bool contem(int x) {
        No* atual = topo;
        while (atual) {
            if (atual->valor == x) return true;
            atual = atual->prox;
        }
        return false;
    }
};

int main() {
    Pilha p;
    p.push(5);
    p.push(10);
    p.push(15);
    p.listar();
    p.pop();
    p.listar();
    cout << "Contem 10? " << (p.contem(10) ? "Sim" : "Nao") << endl;
    return 0;
}
