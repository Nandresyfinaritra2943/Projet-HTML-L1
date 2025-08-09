#include<stdio.h>
#include <stdlib.h>
int main() {
    int a ;int i ;
printf("entrer un nombre : ");
scanf("%d",&a);
for (i=2 ;i< a ;i++){
if (a % i == 0) { i=a ;}


}
if (i== a) {
printf ("%d est premier",a);

}
else {
    printf("%d n est pas premier",a);

}
return 0;
}



