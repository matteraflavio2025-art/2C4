#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    
    float r, perimetro, area;

    cin >> r;
   
    perimetro = 2 * 3.14 * r;
    area = 3.14 * (r * r);
    
    cout << "L'area è di "<< area<< "cm" << endl;
    cout << "Il perimetro è di "<< perimetro<< "cm" << endl;
    
  return 0;
}
