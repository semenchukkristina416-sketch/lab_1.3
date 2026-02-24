#include "VectorN.h"
#include <iostream>
#include <sstream>

using namespace std;

bool VectorN::Init(int n)
{
    if (n <= 0) return false;
    {
        N = n;
        a = new double[N];
        return true;
    }
	return false;
}

void VectorN::Read()
{
    int n;
    cout << "Enter dimension vector N:"; cin >> n;
    if (!Init(n))
    {
        cout << "Error initialization" << endl;
        return;
    }                   
    for (int i = 0; i<N; i++) 
    {
        cout << "a[" << i << "]: ";
        cin >> a[i];
    }
}

string VectorN::toString() const
{
    stringstream sout;
    sout << "(";
    for (int i = 0; i < N; i++)
    {
        sout << a[i] << (i == N - 1 ? "" : ", ");
    }
    sout << ")";
    return sout.str();
}
void VectorN::Display() const {
    cout << toString() << endl;
}


VectorN VectorN::Add(const VectorN& v1, const VectorN& v2) {
    VectorN res;
    if (v1.N != v2.N) {
        cout << "Error: dimensions don't match!" << endl;
        res.Init(0);
        return res;
    }
    res.Init(v1.N);
    for (int i = 0; i < v1.N; i++)
        res.a[i] = v1.a[i] + v2.a[i];
    return res;
}

VectorN VectorN::Subtract(const VectorN& v1, const VectorN& v2) {
    VectorN res; 
    if (v1.N != v2.N) {
        cout << "Error: dimensions don't match!" << endl;
        res.Init(0);
        return res;
    }
    res.Init(v1.N);
    for (int i = 0; i < v1.N; i++)
        res.a[i] = v1.a[i] - v2.a[i];
    return res;
}


double VectorN::ScalarProduct(const VectorN& v1, const VectorN& v2) {
    if (v1.N != v2.N) return 0;
    double res = 0;
    for (int i = 0; i < v1.N; i++) {
        res += v1.a[i] * v2.a[i];
    }
    return res;
}

void VectorN::Free() {
    delete[] a; 
}