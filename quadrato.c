#include <stdio.h>

int main(void) {
    float l, perimetro, area;

    scanf("%f", &l);
   
    area = l * l;
    perimetro = l * 4;
    
    printf("l'area è %f mq \n", area);
    printf("il perimetro è %f m\n", perimetro);
  return 0;
}
