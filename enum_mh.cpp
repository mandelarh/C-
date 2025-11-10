#include <iostream>
using namespace std;

enum class Days {
    Monday = 1,
    Tuesday = 2,
    Wednesday = 3,
    Thursday = 4,
    Friday = 5,
    Saturday = 6,
    Sunday = 7
};

int main() {
    Days today = Days::Monday;
    
    cout << static_cast<int>(today) << endl;  
    
    return 0;
}