#ifndef BIGINT_HPP
#define BIGINT_HPP

#include <iostream>
#include <string>
#include <sstream>

class bigint{
  private:
    std::string s;
  public:
    //1. Forma canónica(4 funciones)
    bigint();
    bigint(unsigned int n);
    bigint(const bigint& copy);
    bigint& operator=(const bigint& copy);
    
    //2. Suma
    bigint& operator+=(const bigint& b);
    bigint operator+(const bigint& b) const;
    //3. Incremento
    bigint& operator++();
    bigint operator++(int);
    //4. Desplazamientos
    bigint& operator<<=(const bigint& b);
    bigint& operator>>=(const bigint& b);
    bigint operator<<(const bigint& b) const;
    bigint operator>>(const bigint& b) const;
    //5. Comparaciones
    bool operator==(const bigint& b) const;
    bool operator!=(const bigint& b) const;
    bool operator<(const bigint& b) const;
    bool operator>(const bigint& b) const;
    bool operator<=(const bigint& b) const;
    bool operator>=(const bigint& b) const;
    //6. Salida
    friend std::ostream& operator<<(std::ostream& os, const bigint& b);
    
};

#endif
