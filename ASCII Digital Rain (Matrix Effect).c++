#include <iostream>
#include <cstdlib>
#include <ctime>
#include <unistd.h>
using namespace std;

int main() {
    srand(time(0));
    while (true) {
        for (int i = 0; i < 80; i++) {
            char c = (rand() % 2) ? (33 + rand() % 93) : ' ';
            cout << c;
        }
        cout << endl;
        usleep(50000);
    }
    return 0;
}
