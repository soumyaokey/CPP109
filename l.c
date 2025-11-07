#include<stdio.h>

int main(){

    int n,count =0;

    while (1){
        printf ("\n Enter a number : ");
        scanf ("%d",&n);

        if (n<0){
            break;
        }
        if(n%2==0){
            printf("\neven:%d",n);
        }
        else{
            count++;
            printf("\nodd number:%d",count);
        }
    }
}