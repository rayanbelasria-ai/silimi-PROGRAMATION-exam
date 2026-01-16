#include <stdio.h>

void main()
{     float montant,montant_apres_conversion;
      char devise;
         do{printf("saisir le montant :");scanf("%f",&montant);}while(montant<0);
         printf("entrez une devise :");scanf(" %c",&devise);
         switch (devise)
         {
         case 'E':
         case 'e':montant_apres_conversion=0.09*montant;break;
         case 'U':
         case 'u':montant_apres_conversion=0.11*montant;break;}
         printf("le montant apres conversion = %.2f",montant_apres_conversion);
}
