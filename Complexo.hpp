#ifndef COMPLEXO_HPP
#define COMPLEXO_HPP

#include <iostream>

class Complexo {
private:
    double real;
    double imag;

public:
    // Construtores
    Complexo();
    Complexo(double r, double i = 0);

    // Operadores aritméticos
    Complexo operator+(const Complexo& c) const;
    Complexo operator-(const Complexo& c) const;
    Complexo operator*(const Complexo& c) const;
    Complexo operator/(const Complexo& c) const;

    // Operadores de atribuição
    Complexo& operator+=(const Complexo& c);
    Complexo& operator-=(const Complexo& c);
    Complexo& operator*=(const Complexo& c);
    Complexo& operator/=(const Complexo& c);

    // Comparação
    bool operator==(const Complexo& c) const;
    bool operator!=(const Complexo& c) const;

    // Incremento e decremento
    Complexo& operator++();     
    Complexo operator++(int);   

    Complexo& operator--();     
    Complexo operator--(int);   

    // Unários
    Complexo operator-() const;
    Complexo operator~() const;

    // Conversão
    operator double() const;

    // Friends
    friend std::ostream& operator<<(std::ostream& out, const Complexo& c);
    friend std::istream& operator>>(std::istream& in, Complexo& c);

    friend Complexo operator+(const Complexo& c, double valor);
    friend Complexo operator+(double valor, const Complexo& c);
};

#endif