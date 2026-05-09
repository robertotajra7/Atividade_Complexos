#include "Complexo.hpp"
#include <cmath>
using namespace std;

// Construtores
Complexo::Complexo() : real(0), imag(0) {}

Complexo::Complexo(double r, double i) : real(r), imag(i) {}

// Operadores aritméticos
Complexo Complexo::operator+(const Complexo& c) const {
    return Complexo(real + c.real, imag + c.imag);
}

Complexo Complexo::operator-(const Complexo& c) const {
    return Complexo(real - c.real, imag - c.imag);
}

Complexo Complexo::operator*(const Complexo& c) const {
    return Complexo(
        real * c.real - imag * c.imag,
        real * c.imag + imag * c.real
    );
}

Complexo Complexo::operator/(const Complexo& c) const {
    double denom = c.real * c.real + c.imag * c.imag;

    return Complexo(
        (real * c.real + imag * c.imag) / denom,
        (imag * c.real - real * c.imag) / denom
    );
}

// Atribuição
Complexo& Complexo::operator+=(const Complexo& c) {
    *this = *this + c;
    return *this;
}

Complexo& Complexo::operator-=(const Complexo& c) {
    *this = *this - c;
    return *this;
}

Complexo& Complexo::operator*=(const Complexo& c) {
    *this = *this * c;
    return *this;
}

Complexo& Complexo::operator/=(const Complexo& c) {
    *this = *this / c;
    return *this;
}

// Comparação
bool Complexo::operator==(const Complexo& c) const {
    return real == c.real && imag == c.imag;
}

bool Complexo::operator!=(const Complexo& c) const {
    return !(*this == c);
}

// Incremento e decremento
Complexo& Complexo::operator++() {
    ++real;
    return *this;
}

Complexo Complexo::operator++(int) {
    Complexo temp = *this;
    real++;
    return temp;
}

Complexo& Complexo::operator--() {
    --real;
    return *this;
}

Complexo Complexo::operator--(int) {
    Complexo temp = *this;
    real--;
    return temp;
}

// Unários
Complexo Complexo::operator-() const {
    return Complexo(-real, -imag);
}

Complexo Complexo::operator~() const {
    return Complexo(real, -imag);
}

// Conversão para double
Complexo::operator double() const {
    return sqrt(real * real + imag * imag);
}

// Entrada e saída
ostream& operator<<(ostream& out, const Complexo& c) {
    out << c.real;

    if (c.imag >= 0)
        out << " + " << c.imag << "i";
    else
        out << " - " << -c.imag << "i";

    return out;
}

istream& operator>>(istream& in, Complexo& c) {
    cout << "Parte real: ";
    in >> c.real;

    cout << "Parte imaginaria: ";
    in >> c.imag;

    return in;
}

// Operações com escalar
Complexo operator+(const Complexo& c, double valor) {
    return Complexo(c.real + valor, c.imag);
}

Complexo operator+(double valor, const Complexo& c) {
    return Complexo(valor + c.real, c.imag);
}