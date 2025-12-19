#include <stdio.h>
#include <stdlib.h>
#include"../../bib/ourlib.h"


    // ===== Code principal =====
int main() {
    int choix;
    int n, m, p;
    double a, b, result;

    do {
        printf("\n====== CALCULATRICE SCIENTIFIQUE ======\n");
        printf("1. Square (x^2)\n");
        printf("2. Power (a^b)\n");
        printf("3. Factorial (n!)\n");
        printf("4. Exponential (e^x)\n");
        printf("5. Square Root (√x)\n");
        printf("6. Sin(x) [radians]\n");
        printf("7. Cos(x) [radians]\n");
        printf("8. Tan(x) [radians]\n");
        printf("9. Convert degrees → radians\n");
        printf("10. Natural logarithm ln(x)\n");
        printf("11. Logarithm base 10 log10(x)\n");
        printf("12. GCD(a, b)\n");
        printf("13. LCM(a, b)\n");
        printf("14. Max(a, b)\n");
        printf("15. Min(a, b)\n");
        printf("16. Check if Prime\n");
        printf("17. Mod(a, b)\n");
        printf("0. Quitter\n");
        printf("========================================\n");
        printf("Votre choix : ");
        scanf("%d", &choix);

        switch(choix) {
            case 1:
                printf("Entrer un entier x : "); scanf("%d", &n);
                printf("Résultat = %d\n", square(n));
                break;
            case 2:
                printf("Entrer a : "); scanf("%d", &n);
                printf("Entrer b : "); scanf("%d", &m);
                printf("Résultat = %d\n", power(n, m));
                break;
            case 3:
                printf("Entrer n : "); scanf("%d", &n);
                printf("Résultat = %d\n", factorial(n));
                break;
            case 4:
                printf("Entrer x : "); scanf("%lf", &a);
                printf("Résultat = %.6lf\n", exponential(a));
                break;
            case 5:
                printf("Entrer x : "); scanf("%lf", &a);
                result = square_root(a);
                if(result == -1) printf("Erreur : racine d'un nombre négatif !\n");
                else printf("Résultat = %.6lf\n", result);
                break;
            case 6:
                printf("Entrer x (radians) : "); scanf("%lf", &a);
                printf("Résultat = %.6lf\n", sin(a));
                break;
            case 7:
                printf("Entrer x (radians) : "); scanf("%lf", &a);
                printf("Résultat = %.6lf\n", cos(a));
                break;
            case 8:
                printf("Entrer x (radians) : "); scanf("%lf", &a);
                printf("Résultat = %.6lf\n", tan(a));
                break;
            case 9:
                printf("Entrer x (degrés) : "); scanf("%f", &a);
                printf("Résultat = %.6f radians\n", rad(a));
                break;

            case 10:
                printf("Entrer x : "); scanf("%lf", &a);
                result = ln(a);
                if(result == -1) printf("Erreur : logarithme indéfini !\n");
                else printf("Résultat = %.6lf\n", result);
                break;
            case 11:
                printf("Entrer x : "); scanf("%lf", &a);
                result = log10(a);
                if(result == -1) printf("Erreur : logarithme indéfini !\n");
                else printf("Résultat = %.6lf\n", result);
                break;
            case 12:
                printf("Entrer a : "); scanf("%d", &n);
                printf("Entrer b : "); scanf("%d", &m);
                printf("Résultat = %d\n", gcd(n, m));
                break;
            case 13:
                printf("Entrer a : "); scanf("%d", &n);
                printf("Entrer b : "); scanf("%d", &m);
                printf("Résultat = %d\n", lcm(n, m));
                break;
            case 14:
                printf("Entrer a : "); scanf("%d", &n);
                printf("Entrer b : "); scanf("%d", &m);
                printf("Résultat = %d\n", max(n, m));
                break;
            case 15:
                printf("Entrer a : "); scanf("%d", &n);
                printf("Entrer b : "); scanf("%d", &m);
                printf("Résultat = %d\n", min(n, m));
                break;
            case 16:
                printf("Entrer n : "); scanf("%d", &n);
                if(isPrime(n)) printf("%d est un nombre premier\n", n);
                else printf("%d n'est pas un nombre premier\n", n);
                break;
            case 17:
                printf("Entrer a : "); scanf("%d", &n);
                printf("Entrer b : "); scanf("%d", &m);
                printf("Résultat = %d\n", mod(n, m));
                break;
            case 0:
                printf("Au revoir !\n");
                break;
            default:
                printf("Choix invalide, recommencez.\n");
        }

    } while(choix != 0);

    return 0;
}
