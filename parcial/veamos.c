#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

int es_primo(int);















int main (){

    return 0;
}


int es_primo(int n){
    int r,pd;
    pd=2;
    if(n>0){
        while(pd<=2 && n%pd!=0)
            pd++;
        if(pd>n/2 && n!=1)
            r=1;
        else 
            r=0;
    }
    return r; 
}

