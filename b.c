# include <stdio.h>

int main(){

    int i,n;

    printf("enter a number:\n");
    scanf("%d", &n);

    for (i=n-1; i>0; i--){
        printf("%d\n", i+1);

    }
    
}