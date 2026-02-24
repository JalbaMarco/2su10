#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    vector<int> v;

    for (int i = 0; i < 10; i++)
        v.push_back(rand() % 100 + 1);
    while (v.size() <= 50) {
        for (int i = 0; i < v.size(); i++) {
            if (v[i] % 7 == 0) {
                v.erase(v.begin() + i);
                i--;
            }
            else if (v[i] % 2 == 0) {
                v.push_back(v[i]);
            }
        }
    }

    for (int n : v)
        cout << n << " ";
}