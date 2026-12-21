#include <iostream>
#include <string>

using namespace std;

template <typename T1, typename T2>
class work {
public:
    T1 a;
    T2 b;

    void display() {
        cout << a << " " << b << endl;
    }
};

int main() {
    work<int, float> w1;
    work<float, string> w2;

    w1.a = 1;
    w1.b = 3.5f;

    w2.a = 4.7f;
    w2.b = "string is called as string energy ";

    w1.display();
    w2.display();

    return 0;
}
