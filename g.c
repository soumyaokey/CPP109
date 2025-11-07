# include <stdio.h>

int main(){

    int t,n,i,m=1,s=0,c=0,r;

    printf("enter a number:\n");
    scanf("%d", &n);

    for (t=n;t!=0;t=t/10){
        s=s*10;
        s=s * 10 + t % 10;
       

    }
    if (s==n){
        printf("the number is palindrome\n");
    }
    else{
        printf("the number is not palindrome\n");
    }
    return 0;
    
}