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
 printf("votre nom est : ",nom);
  Total=not1+not2+not3+not4+not5;
    
 printf("les Totale des notes est :%f ",Total);
    if (not1 > max) max = not1;
    if (not2 > max) max = not2;
    if (not3 > max) max = not3;
    if (not4 > max) max = not4;
    if (not5 > max) max = not5;

    printf("La note %.2f est la plus haute.\n", max);

    if (not1 < min) min = not1;
    if (not2 < min) min = not2;
    if (not3 < min) min = not3;
    if (not4 < min) min = not4;
    if (not5 < min) min = not5;
    printf("La note %.2f est la plus basse.\n", min);





  if (Moyenne >= 80) {
        printf("Mention : A\n");
    }
    else if (Moyenne >= 60) {
        printf("Mention : B\n");
    }
    else if (Moyenne >= 40) {
        printf("Mention : C\n");
    }
    else if (Moyenne >= 20) {
        printf("Mention : D\n");
    }
    else {
        printf("Mention : F\n");
    }

    return 0;
 }

return 0;
}
