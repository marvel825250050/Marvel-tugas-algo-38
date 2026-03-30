#include <stdio.h>
int fakt(int n){
    if(n==1) return 1;
    return n*fakt(n-1);
}
int main(){
    printf("%d", fakt(5));
}