#include<stdio.h>

struct item{
    char name[50];
    int qty;
    int price;
};
void main(){
    FILE *fptr;
    struct item i;
    fptr=fopen("item.txt","w");
    int n;
    printf("enter the number of items:");
    scanf("%d",&n);
    for(int j=0;j<n;j++){
        printf("enter the name of item %d:",j+1);
        scanf("%s",i.name);
        printf("enter the quantity of item %d:",j+1);
        scanf("%d",&i.qty);
        printf("enter the price of item %d:",j+1);
        scanf("%d",&i.price);
        fprintf(fptr,"%s %d %d\n",i.name,i.qty,i.price);
    }
    fclose(fptr);
    fptr=fopen("item.txt","r");
    for(int j=0;j<n;j++){
        char name[50];
        int qty,price;
        fscanf(fptr,"%s %d %d",i.name,&i.qty,&i.price);
        printf("item %d:\nname:%s quantity:%d price:%d\n",j+1,i.name,i.qty,i.price);
    }
    fclose(fptr);
}