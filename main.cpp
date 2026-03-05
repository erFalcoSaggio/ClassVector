#include <iostream>
using namespace std;
#include "Vector.h"

int main() {
    Vector v = Vector(4);
    Vector b = Vector();
    v.pushBack(5);
    v << b;

    return 0;
}
