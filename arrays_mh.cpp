#include <iostream>
using namespace std;

int main() {
    int array[] = {5, 4, 3, 2, 1};
    int length = sizeof(array) / sizeof(array[0]);
    
    for (int i = 0; i < length; i++) {
        cout << "Index: " << i << ", Value: " << array[i] << endl;
    }
    
    return 0;
}