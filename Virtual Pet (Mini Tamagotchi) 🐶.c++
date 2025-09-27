#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int hunger=5;
    cout << "Your pet is hungry (5/10).\nFeed it? (1-Yes 0-No): ";
    int c; cin >> c;
    if(c==1) { hunger+=3; cout << "Pet is happy! Hunger="<<hunger; }
    else cout << "Pet is sad...";
}
    