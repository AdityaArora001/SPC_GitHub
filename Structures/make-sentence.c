#include <stdio.h>
int main(){
    int i=0;
    char letter;
    char word[100];
    while((letter = getchar()) != '\n'){
        word[i] = letter;
        i++;
    }
    word[i]='\n';
    puts(word);
}