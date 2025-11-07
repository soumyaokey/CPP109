# include <stdio.h>

int main(){

    int n,i,s;

    printf("enter start value:\n");
    scanf("%d", &s);

    printf("enter count:\n");
    scanf("%d", &n);

    for (i=s; i<s+n; i++){
        printf("%d\n", i);

    }
    
}