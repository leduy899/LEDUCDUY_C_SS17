#include <stdio.h>
#include<string.h>

int main(void) {
    char strA[256];
    int lenA,lenB;
    char strB[256];
    printf("Enter string A:");
    fgets(strA,sizeof(strA),stdin);
    printf("Enter string B:");
    fgets(strB,sizeof(strB),stdin);
    lenA = strlen(strA);
    lenB = strlen(strB);
    strA[strcspn(strA,"\n")] = '\0';
    strcat(strA," ");
    strcat(strA,strB);
    printf("Your new string: %s\n",strA);
}