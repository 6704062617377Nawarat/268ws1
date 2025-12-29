#include <stdio.h>
#include <math.h>

int main(){
    
    double a,b,c,d;
    double A,B,C,D,E;

    //4.1
    printf("\n4.1\n--------\n");
    a=1.0, b=1.0, c=5.0, d=1.0 ;
    A = (3.0 * a/5.0 + 1.0/b) ; printf("A = %.4lf\n", A); // A function
    B = ( (3.0 * a + 5.0 * b) / (2.0 + c) ) ; printf("B = %.4lf\n", B); // B function
    C = (2.0 / 7.0) * (pow(4.0, 3.0 + c) - 5.0 * d  ) ; printf("C = %.4lf\n", C); // C function
    D = sqrt( (2.0+ 8.0 * b)/ a ) ; printf("D = %.4lf\n", D); // D function
    E = cbrt( (b*b) - (4.0*d) ) ; printf("E = %.4lf\n", E); // E function
    //4.2
    printf("\n4.2\n--------\n");
    a=9.0, b=2.0, c=0.0, d=1.0 ; 
    A = (3.0 * a/5.0 + 1.0/b) ; printf("A = %.4lf\n", A); // A function
    B = ( (3.0 * a + 5.0 * b) / (2.0 + c) ) ; printf("B = %.4lf\n", B); // B function
    C = (2.0 / 7.0) * (pow(4.0, 3.0 + c) - 5.0 * d  ) ; printf("C = %.4lf\n", C); // C function
    D = sqrt( (2.0+ 8.0 * b)/ a ) ; printf("D = %.4lf\n", D); // D function
    E = cbrt( (b*b) - (4.0*d) ) ; printf("E = %.4lf\n", E); // E function
    //4.3
    printf("\n4.3\n--------\n");
    a=0.0, b=3.0, c=3.0, d=3.0 ;   
    A = (3.0 * a/5.0 + 1.0/b) ; printf("A = %.4lf\n", A); // A function
    B = ( (3.0 * a + 5.0 * b) / (2.0 + c) ) ; printf("B = %.4lf\n", B); // B function
    C = (2.0 / 7.0) * (pow(4.0, 3.0 + c) - 5.0 * d  ) ; printf("C = %.4lf\n", C); // C function
    D = sqrt( (2.0+ 8.0 * b)/ a ) ; printf("D = %.4lf\n", D); // D function
    E = cbrt( (b*b) - (4.0*d) ) ; printf("E = %.4lf\n", E); // E function
    
    return 0;
}