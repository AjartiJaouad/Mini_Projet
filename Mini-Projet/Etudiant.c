#include <stdio.h>

int main() {
    float n1, n2, n3, n4, n5;
    float total, moyenne;
    float max, min;
    char mention;
     printf("\t \t---Gestion des notes dun etudiont---\n");

    printf("Entrez la note 1 : ");
    scanf("%f", &n1);
    printf("Entrez la note  : ");
    scanf("%f", &n2);
    printf("Entrez la note 1 : ");
    scanf("%f", &n3);
    printf("Entrez la note 1 : ");
    scanf("%f", &n4);
    printf("Entrez la note 1 : ");
    scanf("%f", &n5);
    total = n1 + n2 + n3 + n4 + n5 ;
    moyenne = total/5 ;
    max = n1;
    min = n1;
    if (n2 > max) max = n2;
    if (n3 > max) max = n3;
    if (n4 > max) max = n4;
    if (n5 > max) max = n5;

    if (n2 < min) min = n2;
    if (n3 < min) min = n3;
    if (n4 < min) min = n4;
    if (n5 < min) min = n5;

  if (moyenne >= 90) {
        printf("A : Excellent (>=90)\n");
    } else if (moyenne >= 80) {
        printf("B : Tres bien (80 - 89)\n");
    } else if (moyenne >= 70) {
        printf("C : Bien (70 - 79)\n");
    } else if (moyenne >= 60) {
        printf("D : Passable (60 - 69)\n");
    } else {
        printf("F : Echec (< 60)\n");
    }              
 printf("\t \t---Rapprt Final Complet---\n");
 printf("\t ○ le totale des notes est : \t %.2f \n",total);
 printf("\t ○ la moyenne  est : \t %.2f \n",moyenne);
 printf("\t ○ la note la plus haute  est : \t %.2f \n",max);
 printf("\t ○ la note la plus basse  est : \t %.2f \n",min);
if (moyenne>50){
     printf("\t => Felestation voous avez rreussi (moyenne >=50) :");

}else{
         printf("\t => sory  voous avez echoue (moyenne <50) :");


}
 





    return 0;
}