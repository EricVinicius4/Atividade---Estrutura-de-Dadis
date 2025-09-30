#include <iostream>
using namespace std;

class Produto {
public:
    int multiplica(int a, int b) {
        if (b == 1) return a;
        return a + multiplica(a, b - 1);
    }
};

int main() {
	int a, b;
    Produto p;
    cout << "Escreva dois numeros: ";
    cin >> a >> b;
    cout << a << "*" << b << " = " << p.multiplica(a, b) << endl;
    return 0;
}
