#include <iostream>
using namespace std;

class No {
public:
    int valor;
    No* prox;
    No(int v) : valor(v), prox(NULL) {}
};

class Fila {
private:
    No* frente;
    No* tras;
    int tamanho;
public:
    Fila() : frente(NULL), tras(NULL), tamanho(0) {}
    void enfileirar(int v) {
        No* novo = new No(v);
        if (!tras) {
            frente = tras = novo;
        } else {
            tras->prox = novo;
            tras = novo;
        }
        tamanho++;
    }
    void desenfileirar() {
        if (!frente) {
            cout << "Fila vazia!" << endl;
            return;
        }
        No* temp = frente;
        frente = frente->prox;
        if (!frente) tras = NULL;
        delete temp;
        tamanho--;
    }
    void listar() {
        No* atual = frente;
        while (atual) {
            cout << atual->valor << " ";
            atual = atual->prox;
        }
        cout << endl;
    }
    bool contem(int x) {
        No* atual = frente;
        while (atual) {
            if (atual->valor == x) return true;
            atual = atual->prox;
        }
        return false;
    }
};

int main() {
    Fila f;
    f.enfileirar(1);
    f.enfileirar(2);
    f.enfileirar(3);
    f.listar();
    f.desenfileirar();
    f.listar();
    cout << "Contem 2? " << (f.contem(2) ? "Sim" : "Nao") << endl;
    return 0;
}
