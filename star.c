/*
** EPITECH PROJECT, 2021
** Star Project
** File description:
** C program
*/
void star(unsigned int size)
{
    int k;
    char print;
    int prod = 99;
    int l = 11;
    int h =9;
    
    int i;
    int j;
    int size1 = size;
    
    int a;
    int b;
    int a1;
    int b1;
    int etp = size1 * 2 - 1 + size1 + 2;
    
    int a2;
    int b2;
    int compteur1 = 1;
    int compteur2 = 1;

    int a3;
    int b3;

    if (size == 1) {
        printf("   *   ");
        printf("\n");
        printf("*** ***");
        printf("\n");
        printf(" *   * ");
        printf("\n");
        printf("*** ***");
        printf("\n");
        printf("   *   ");
    }
    if (size == 2) {
        printf("     *     ");
        printf("\n");
        printf("    * *    ");
        printf("\n");
        printf("***** *****");
        printf("\n");
        printf(" *       * ");
        printf("\n");
        printf("  *     *  ");
        printf("\n");
        printf(" *       * ");
        printf("\n");
        printf("***** *****");
        printf("\n");
        printf("    * *    ");
        printf("\n");
        printf("     *     ");
    }
    if (size > 2) {
        size = size - 3;
        for (k = 0; k <= size; k++) {
            prod = prod + 122 + 48 * k;
            l = l + 6;
            h = h + 4;
            a2 = 1;
            b2 = l;
        }
        for (j = 0; j < h + 1; j++ ) {
            for (i = 0; i < l; i++) {
                if (j == 0) {
                    if (i == l / 2) {
                        a = i - 1;
                        b = i + 1;
                        print = ("%c", 42);
                        my_putchar(print);
                    }
                    if (i != l / 2) {
                        print = ("%c", 32);
                        my_putchar(print);
                    }
                    if (i == l - 1) {
                        print = ("%c", 10);
                        my_putchar(print);
                    }
                }
                if (j > 0 && j < size1) {
                    if (i == a || i == b) {
                        print = ("%c", 42);
                        my_putchar(print);
                    }
                    if (i != a && i != b) {
                        print = ("%c", 32);
                        my_putchar(print);
                    }    
                    if (i == l - 1) {
                        print = ("%c", 10);
                        my_putchar(print);
                        a1 = a;
                        b1 = b;
                        a = a - 1;
                        b = b + 1;
	            }
                }
                if (j == size1 + 1 || j == etp) {
                    a = a1;
                    b = b1;
                    if (i <= a || i >= b ) {
                        print = ("%c", 42);
                        my_putchar(print);
                    }
                    if (i > a && i < b) {
                        print = ("%c", 32);
                        my_putchar(print);
                    }
                    if (i == l - 1) {
                        print = ("%c", 10);
                        my_putchar(print);
                    }
                }
                if (j > size1 + 1 && j < size1 * 2 - 1 + size1 + 2) {
                    if (j <= size1 + 1 + size1) {
                        if (i == a2 && compteur1 == 1) {
                            print = ("%c", 42);
                            my_putchar(print);
                            compteur1 = 0;
                        }
                        if (i == b2 -1 && compteur2 == 1) {
                            print = ("%c", 42);
                            my_putchar(print);
                            compteur2 = 0;
                        }
                        if (i != a && i != b) {
                            print = ("%c", 32);
                            my_putchar(print);
                        }
                        if (i == l - 1) {
                            print = ("%c", 10);
                            my_putchar(print);
                            a2 = a2 + 1;
                            compteur1 = 1;
                            b2 = b2 - 1;
                            compteur2 = 1;
                            a3 = a2 - 2;
                            b3 = b2 + 2;
                        }
                    }
                }
                if (j > size1 + 1 + size1 && j < etp) {
                    if (i == a3 && compteur1 == 1) {
                        print = ("%c", 42);
                        my_putchar(print);
                        compteur1 = 0;
                    }
                    if (i == b3 -1 && compteur2 == 1) {
                        print = ("%c", 42);
                        my_putchar(print);
                        compteur2 = 0;
                    }
                    if (i != a && i != b) {
                        print = ("%c", 32);
                        my_putchar(print);
                    }
                    if (i == l - 1) {
                        print = ("%c", 10);
                        my_putchar(print);
                        a3 = a3 - 1;
                        compteur1 = 1;
                        b3 = b3 + 1;
                        compteur2 = 1;
                    }
                }
                if (j > etp && j != h) {
                    if (i == a || i == b) {
                        print = ("%c", 42);
                        my_putchar(print);
                    }
                    if (i != a && i != b) {
                        print = ("%c", 32);
                        my_putchar(print);
                    }
                    if (i == l - 1) {
                        print = ("%c", 10);
                        my_putchar(print);
                        a = a + 1;
                        b = b - 1;
                    }
                }
                if (j == h) {
                    if (i == l / 2) {
                        print = ("%c", 42);
                        my_putchar(print);
                    }
                    if (i != l / 2) {
                        print = ("%c", 32);
                        my_putchar(print);
                    }
                    if (i == l - 1) {
                        print = ("%c", 10);
                        my_putchar(print);
                    }
                }
            }
        }
    }    
}
