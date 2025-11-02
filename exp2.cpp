#include <iostream>
using namespace std;

class Complex {
public:
    int real, imaginary; // To store real and part of complex number

    Complex() {
        real = 0;
        imaginary = 0;
    }

    Complex(int r, int i) {
        real = r; // real is initialized during object creation
        imaginary = i; // imaginary is initialized during object creation
    }

    Complex addComplexNumber(Complex C1, Complex C2) {
        Complex res; // result object of complex class
        // adding real part of complex numbers
        res.real = C1.real + C2.real;
        // adding imaginary part of complex numbers
        res.imaginary = C1.imaginary + C2.imaginary;
        // returning the sum
        return res;
    }
};

int main() {
    Complex C1, C2; // creating two complex number objects
    // First Complex number
    C1.real = 4;
    C1.imaginary = 5;
    // printing first complex number
    cout << "Complex number 1: " << C1.real << " + " << C1.imaginary << "i" << endl;

    // Second Complex number
    C2.real = 8;
    C2.imaginary = 9;
    // printing second complex number
    cout << "Complex number 2: " << C2.real << " + " << C2.imaginary << "i" << endl;

    // For storing the sum
    Complex C3;
    // calling addComplexNumber() method
    C3 = C3.addComplexNumber(C1, C2);
    // printing the sum
    cout << "Sum of complex number: " << C3.real << " + " << C3.imaginary << "i" << endl;

    // Test for second input
    // First Complex number
    Complex A(2, 7);
    // printing first complex number
    cout << "Complex number 1: " << A.real << " + " << A.imaginary << "i" << endl;

    // Second Complex number
    Complex B(10, 6);
    // printing second complex number
    cout << "Complex number 2: " << B.real << " + " << B.imaginary << "i" << endl;

    // For storing the sum
    Complex C;
    // calling addComplexNumber() method
    C = C.addComplexNumber(A, B);
    // printing the sum
    cout << "Sum of complex number: " << C.real << " + " << C.imaginary << "i" << endl;

    return 0;
}