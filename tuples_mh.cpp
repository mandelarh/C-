#include <iostream>
#include <tuple>
#include <string>
using namespace std;

int main() {
    tuple<string, int> mhtuple = make_tuple("mandela", 22);
    
    cout << get<0>(mhtuple) << endl;
    cout << get<1>(mhtuple) << endl;
    
    return 0;
}