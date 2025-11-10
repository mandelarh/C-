#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> array = {1, 2, 3, 4, 5};
    
    for (int num : array) {
        cout << num << " ";
    }
    cout << endl;
    
    array.push_back(9);
    
    cout << "new array ";
    for (int num : array) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
}