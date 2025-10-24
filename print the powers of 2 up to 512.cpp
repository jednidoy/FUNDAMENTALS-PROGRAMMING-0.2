#include <stdio.h>  
int main() {
    int p = 1;  
    
    
    for(int i = 0; p <= 512; i++) {
        printf("2^%d\n", p);  
        p *= 2;  
    }
    
    return 0;  
}