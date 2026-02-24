#pragma once
#include <string>

using namespace std;

class VectorN
{
private:
	int N;
	double* a;

public:
	int getN() const { return N; }
	double getElement(int i) const { return a[i]; }
	void setElement(int i, double value) { a[i] = value; }

	bool Init(int n);
	void Read();
	void Display() const;
	string toString() const;

	static VectorN Add(const VectorN& v1, const VectorN& v2);
	static VectorN Subtract(const VectorN& v1, const VectorN& v2); 
	static double ScalarProduct(const VectorN& v1, const VectorN& v2);

	void Free();

};

