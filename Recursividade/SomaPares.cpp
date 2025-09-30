#include <iostream>
using namespace std;

class SomaPares {
public:
    int soma(int n) {
        if (n <= 0) {
        	return 0;
        }
       else if (n % 2 != 0) {
           soma(n-1);	
		} 
        else {
		return n + soma(n - 2);
    }
}
};

int main() {
    SomaPares s;
    int n;
    cout << "Escreva um numero: ";
    cin >> n;
    cout << "Soma dos pares ate " << n << " = " << s.soma(n) << endl;
    return 0;}
