#include<stdio.h>

void decimalToBinary(int n);
void decimalToOctal(int n);
void decimalToHexadecimal(int n);
void binaryToDecimal(int n);


int main() {
    int choice, num;
    do {
        printf("\nNumber System Conversion\n");
        printf("1. Decimal to Binary\n");
        printf("2. Decimal to Octal\n"); 
        printf("3. Decimal to Hexadecimal\n");
        printf("4. Binary to Decimal\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        
    switch (choice) {
        case 1:
            printf("Enter a decimal number: ");
            scanf("%d", &num);
            decimalToBinary(num);
            break;
        case 2:
            printf("Enter a decimal number: ");
            scanf("%d", &num);
            decimalToOctal(num);
            break;
        case 3:
            printf("Enter a decimal number: ");
            scanf("%d", &num);
            decimalToHexadecimal(num);
            break;
        case 4:
            printf("Enter a binary number: ");
            scanf("%d", &num);
            binaryToDecimal(num);
            break;
        case 5:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice! (choose number btw 1 to 5)\n");
        } 
    }   while (choice != 5);

    return 0;
}

void decimalToBinary(int n) {
    int binary[32],i=0;

    if (n == 0 ) {
        printf("0\n");
        return;
    }
    while (n>0) {
        binary[i] = n % 2;
        n = n/2;
        i++;
    }
    for (int j = i-1; j>=0;j--) {
        printf("%d", binary[j]);
    }
    printf("\n");
}


void decimalToOctal(int n){
    int octal[32],i=0;

    if (n == 0) {
        printf("0\n");
        return;
    }
    while (n>0) {
        octal[i] = n%8;
        n = n/8;
        i++;
    }
    for (int j = i-1; j >= 0; j--) {
        printf("%d", octal[j]);
    }
    printf("\n");
}

void decimalToHexadecimal(int n){
    int hex[32], i=0;

    if (n == 0) {
        printf("0\n");
        return;
    }
    while (n>0) {
        hex[i] = n%16;
        n = n/16;
        i++;
    }
    for (int j=i-1; j>=0; j--) {
        if (hex[j]<10) {
            printf("%d", hex[j]);
        } else {
            printf("%c", 'A' + (hex[j] - 10));
        }
    }
    printf("\n");
}

void binaryToDecimal(int n){
    int decimal = 0, base = 1, rem;

    if (n==0) {
        printf("0\n");
        return;
    }
    while (n > 0) {
        rem = n%10;
        decimal = decimal + rem*base;
        n = n/10;
        base = base*2;

        if (rem > 1) {
            printf("Invalid binary number!\n");
            return;
        }
    }
    printf("%d\n", decimal);
}
