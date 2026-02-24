#include <iostream>
#include "VectorN.h"

using namespace std;

int main() {

    VectorN v1, v2;

    cout << "Vector 1:" << endl; v1.Read();
    cout << "Vector 2:" << endl; v2.Read();

    cout << "\nVector 1: "; v1.Display();
    cout << "Vector 2: "; v2.Display();

    VectorN sum = VectorN::Add(v1, v2);
    cout << "Sum: "; sum.Display();

    VectorN sub = VectorN::Subtract(v1, v2);
    cout << "Subtract: "; sub.Display();

    cout << "Scalar Product: " << VectorN::ScalarProduct(v1, v2) << endl;

    VectorN mas[2];
    mas[0].Init(2); mas[0].setElement(0, 1.1); mas[0].setElement(1, 2.2);
    cout << "\nObject array elements:"; mas[0].Display();
    v1.Free(); v2.Free(); sum.Free(); sub.Free(); 
    return 0;
}