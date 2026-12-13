#include <stdio.h>
int main(){
    char letter[100];
  /*0scanf("%c",%letter);
    printf("%c",letter);
    letter[0]='A';
    letter[1]='M';
    letter[2]='I';
    letter[3]='T';
    letter[4]='\0';
    printf("%s",letter);*/

    //scanf("%s",&letter);
    fgets(letter,sizeof(letter),stdin);
    fputs(letter,stdout);
  //printf("%s",letter);
  //char x;
  //x= getchar();
  //printf("%c",x);
  //putchar(x);

    
}