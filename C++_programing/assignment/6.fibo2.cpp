#include<iostream>
using namespace std;

int fibo(int x) {
    if (x == 1 || x == 2) {
        return 1;
    } else {
        return (fibo(x - 1) + fibo(x - 2));
    }
}

int main() {
    cout << "Fibonacci series between 1 and 50: " << endl;
    
    for (int i = 1; i <= 50; ++i) {
        int result = fibo(i);
        cout << result << " ";
    }

    return 0;
}
