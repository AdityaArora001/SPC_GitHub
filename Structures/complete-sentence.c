#include <stdio.h>
int main(){
    char letter;
    char word[120];
    int i=0;
    while((letter = getchar()) != '\n'){
        word[i]=letter;
        i++;
    }
    word[i]='\0';
    puts(word);
}