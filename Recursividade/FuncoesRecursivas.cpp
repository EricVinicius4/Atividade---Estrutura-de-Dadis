#include <iostream>
using namespace std;

class Recursivas {
public:
    int f1(int n) {
        if (n == 0) {
        return 1;	
		} else {
          return n * f1(n - 1);
    }
}
    int f2(int n) {
        if (n == 0 || n == 1) {
         return 1;	
		} else {
        return f2(n - 1) + 2 * f2(n - 2);
    }
}
        void f3(int n) {
        if (n == 0) {
            cout << "Zero ";
        } else {
            cout << n << " ";
            cout << n << " ";
            f3(n - 1);
        }
    }
};

int main() {
    Recursivas r;
    cout << "f1(0) = " << r.f1(0) << endl;
    cout << "f1(1) = " << r.f1(1) << endl;
    cout << "f1(5) = " << r.f1(5) << endl;
    cout << "f2(0) = " << r.f2(0) << endl;
    cout << "f2(1) = " << r.f2(1) << endl;
    cout << "f2(5) = " << r.f2(5) << endl;
    cout << "f3(0) = "; r.f3(0); cout << endl;
    cout << "f3(1) = "; r.f3(1); cout << endl;
    cout << "f3(5) = "; r.f3(5); cout << endl;
    return 0;
}
