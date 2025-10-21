#include <stdio.h>
int main(){
unsigned int n= 13;
unsigned int c= 0;
for (unsigned int i=n;i!=1; i/=2,c++) {

}
printf("le log de %u est %u +- \n",n,c);
return 0;

}