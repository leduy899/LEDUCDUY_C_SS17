#include <stdio.h>
#include <string.h>

int isPalindrome(char s[]){
    int left = 0;
    int right = strlen(s) - 1;
    while (left < right) {
        if (s[left] != s[right])
            return 0;
        left++;
        right--;
    }

    return 1;
}

int main(){
    char s[] = "abba";
    isPalindrome(s);
    if ( isPalindrome(s) == 1) {
        printf("Is palidrome\n");
    }else {
        printf("Is not palidrome\n");
    }
    return 0;
}