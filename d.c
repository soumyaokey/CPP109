# include <stdio.h>

int main(){

    int i,n;

    int a=1;
    char b='A';

    printf("enter a number:\n");
    scanf("%d", &i);

    for (i=0; i<n; i++){
        i % 2==0 
        ? printf("%c-", b++) :
        printf("%d-", a++);

    }
    return 0;
    
}