#include <iostream>
#include <unordered_map>
#include <string>
using namespace std;

int main() {
    unordered_map<string, int> grades = {
        {"mandela", 100},
        {"wynton", 85},
        {"dianne", 90}
    };
    
    for (const auto& pair : grades) {
        cout << pair.first << " " << pair.second << endl;
    }
    
    return 0;
}