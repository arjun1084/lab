#include<stdio.h>
#include<string.h>

void XORwith_0(char x[], char out[]){

    int n = strlen(x);

    printf("%d\n", n);
    int i;
    for(i=0; i<n; i++){
        out[i] = x[i] ^ 0;
    }
    out[i++] = '\0';

}

int main(){

    char input[20], output[20];

    printf("Enter input : ");
    scanf("%s", &input);

    XORwith_0(input, output);

    for(int i=0; i<strlen(output); i++){
        printf("%c \t 0x%02X\n", output[i], output[i]);
    }

}

