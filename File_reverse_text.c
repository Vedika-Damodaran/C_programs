#include<stdio.h>
void main(){
    FILE *fptr;
    int count=0,ch;
    fptr=fopen("poem.txt","r");
    fseek(fptr, 0, SEEK_END);
    count = ftell(fptr);
    printf("the number of characters is: %d",count);
    printf("\nprinting the content in reverse: \n");
    for(int i=count-1;i>=0;i--) {
        fseek(fptr,i,SEEK_SET);
        ch=fgetc(fptr);
        printf("%c", ch);
    }
    fclose(fptr);
}