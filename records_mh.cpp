#include <iostream>
#include <string>
using namespace std;

struct Student {
    string name;
    int id;
};

int main() {
    Student student = {"Mandela", 900874430};
    cout << student.name << endl;
    cout << student.id << endl;
    
    return 0;
}