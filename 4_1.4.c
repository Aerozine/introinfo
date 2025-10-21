#include <stdio.h>
int main(){
unsigned int n = 9;
unsigned int div = 2;
for (; div *div <= n;  div ++) {
    if(n%div==0){
        printf("%u \t n'est pas premier\n",n);
        printf("-> est divisible par %u \n",div);
        return 7;
    }
        
}
printf("%u \t est premier\n", n);
return 0;
}