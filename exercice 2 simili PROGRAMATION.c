#include <stdio.h>
#include <math.h>

void main ()
{int n,cpt_p=0,cpt_n=0,s=0,p=1;
 float sr=0;do {
        printf("saisir un nombre n : ");
        scanf("%d", &n);

        if (n != -1) {
            if (n > 0) {
                if (cpt_p < 5) {
                    s += n;
                    cpt_p++;
                }
                if (n % 2 == 0) sr += sqrt(n);
            }
            if (n < 0) {
                if (cpt_n < 5) {
                    p *= n;
                    cpt_n++;
                }
            }
        }
    } while (n != -1);

    printf("la somme des 5 premieres positive = %d\n",s);
    printf("le produit des 5 premieres negatives = %d\n",p);
    printf("la somme des racines carre positives et paires  = %.2f\n",sr);
}
