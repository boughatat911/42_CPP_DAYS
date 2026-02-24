#include <iostream>
using namespace std;

class Animal {
public:
    virtual void speak() {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal {
public:
    void speak() {
        cout << "Woof woof" << endl;
    }
};

// int main() {
//     // Animal* a = new Animal();

//     // Dog* d = static_cast<(Dog*)>(a);   // C-style cast ❗

//     // d->speak();         // ⚠️ Problem hna

	
// }
#include <iostream>
using namespace std;

int main() {
    int x = 5;

    int* ptr = &x;

    uintptr_t raw = reinterpret_cast<uintptr_t>(ptr);

    cout << "Address as integer: " << raw << endl;
}