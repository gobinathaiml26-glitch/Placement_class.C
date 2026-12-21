#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Finding {
public:
    T a;

    void display() {
        cout << a << endl;
    }
};

int main() {
    Finding<int> f1;
    Finding<float> f2;
    Finding<string> f3;

    f1.a = 1;
    f2.a = 3.5f;
    f3.a = "string is called as string energy";

    f1.display();
    f2.display();
    f3.display();

    return 0;
}
