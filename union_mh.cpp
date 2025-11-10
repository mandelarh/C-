#include <iostream>
using namespace std;

template<typename T>
void print_number(T number) {
    cout << number << endl;
}

int main() {
    print_number(5);
    print_number(3.14f);
    return 0;
}