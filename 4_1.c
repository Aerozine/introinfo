#include <math.h> // pour la racine carree
#include <stdio.h> // pour le printf
int main(){
float a,b,c;
a=0;
b= 2;
c= 1;
/*
 ax²+bx+c=0
 -> delta
*/
if(a==0){
    if(b==0){
        printf("y a pas de racine");
    }else
    printf("la racine est : %f \n",-c/b);
}else{
    float delta = b*b-4*a*c ;

    if(delta>0)
    {
        float x1 =( -b + sqrt(delta) )/ (2*a);
        float x2 =( -b - sqrt(delta) )/ (2*a);
        printf("la premiere racine est : %f \n",x1);
        printf("la seconde racine est : %f \n",x2);
    }else if(delta==0)
    {
        printf("la racine est égale a :%f \n",-b / (2*a));
    }else {
        printf("il n'y a pas de racine :/ \n");
    }
}
return 0;
}
