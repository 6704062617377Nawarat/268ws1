#include <stdio.h>

int main() {

    // find the second most number
    int n1, n2, n3, n4 ;

    scanf( "%d %d %d %d", &n1, &n2, &n3, &n4 ) ;

    //compare each max of 2 group
    int win1 = ( n1 > n2 ) ? n1:n2 ;
    int lose1 = ( n1 > n2 ) ? n2:n1 ;

    int win2 = ( n3 > n4 ) ? n3:n4 ;
    int lose2 = ( n4 > n3 ) ? n3:n4 ;

    int second = ( win1 > win2 ) ? (( win2 > lose1 ) ? win2:lose1 )
                                 : ( win1 > lose2 ) ? win1:lose2  ;

    printf( "%d\n", second );
                                 
    return 0;
}