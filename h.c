#include <stdio.h>

int main(){

    int i,j,n,p=1,count =0;
    char q='A';

    printf("Enter the number : ");
    scanf("%d",&n);

    for(i=1;i<=n;i++){

        for(j=1;j<=n-i;j++){
            printf(" ");
        }

        for(j=1;j<=i;j++){

            if(count%2==0){
                printf("%c ",q);
                q++;
            }
            else{
                printf("%d ",p);
                p++;
            }
            count++;
        }
        printf("\n");
    }return 0;
}

