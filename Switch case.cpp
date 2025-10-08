//switch case

#include <stdio.h>
int main()
{
	int bank;
	printf("pick your bank from the following options\n");
	printf("F. firstbank\n");
	printf("G. GTB\n");
	printf("Z. Zenith\n");
	printf("U. UBA\n");
	printf("S. Stanbic\n");
	scanf("%d,&option");

    switch (bank) {
        case 'F':
            printf("Dispensing credit card for First Bank.\n");
            break;
        case 'G':
            printf("Dispensing credit card for GTB.\n");
            break;
        case 'Z':
            printf("Dispensing credit card for Zenith.\n");
            break;
        case 'U':
            printf("Dispensing credit card for UBA.\n");
            break;
        case 'S':
            printf("Dispensing credit card for Stanbic.\n");
            break;
        default:
            printf("Invalid bank name.\n");
            break;
    }
}



