#include <stdio.h>
#include <iostream>
using namespace std;

int main() {
    
    int b, h, perimetro, area;

    cin >> b;
    cin >> h;
   
    area = b * h;
    perimetro = 2 * (b + h);
    
    cout << "L'area è di "<< area<< "cm" << endl;
    cout << "Il perimetro è di "<< perimetro<< "cm" << endl;
    
  return 0;
}
