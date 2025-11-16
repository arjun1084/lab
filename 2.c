#include<stdio.h>
#include<string.h>

void doAnd(char input[], char output[]) {
    int n = strlen(input);
    for(int i=0;i<n;i++)
        output[i] = input[i] & 127;
    output[n] = '\0';
}

void doOr(char input[], char output[]) {
    int n = strlen(input);
    for(int i=0;i<n;i++)
        output[i] = input[i] | 32;  // OR 32 for printable lowercase
    output[n] = '\0';
}

void doXor(char input[], char output[]) {
    int n = strlen(input);
    for(int i=0;i<n;i++)
        output[i] = input[i] ^ 32;  // XOR 32 flips case
    output[n] = '\0';
}

int main() {
    char input[20], outputOr[20], outputAnd[20], outputXor[20];

    printf("Enter input string: ");
    scanf("%s", input);

    doAnd(input, outputAnd);
    doOr(input, outputOr);
    doXor(input, outputXor);

    printf("AND 127 output: %s\n", outputAnd);
    printf("OR 32 output: %s\n", outputOr);
    printf("XOR 32 output: %s\n", outputXor);
}
