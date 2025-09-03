#include <stdio.h>
int main(){
char nom[20];
float Total;
float not1,not2,not3,not4,not5;
    printf("entrer votre nom : ");
    scanf("%s",&nom[20]);
    printf("entrer la note 1: ");
    scanf("%f",&not1);
    printf("entrer la note 2: ");
    scanf("%f",&not2);
    printf("entrer la note 3: ");
    scanf("%f",&not3);
    printf("entrer la note 4: ");
    scanf("%f",&not4);
    printf("entrer la note 5: ");
    scanf("%f",&not5);
// if (notes<=100 && notes >=0)
 Total=not1+not2+not3+not4+not5;
 printf("les Totale des notes est :%f ",Total);
return 0;
}