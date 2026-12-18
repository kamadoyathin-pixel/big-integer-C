#include "stdio.h"
#define ll long long
#define MAX 1000

int factorial(int fact[],int n,int *s){
    if(n<=1){
        return 1;
    }
    int carr=0;
    for(int i=0;i<*(s);i++){
        ll a= (ll)n * fact[i]  + carr;
        fact[i]=a%10;
        carr=a/10;
    }
    while(carr > 0){
        if((*s) >= MAX){
            printf("Error : Array size limit exceeds");
            return 0;
        }
        fact[*s]=carr % 10;
        carr/=10;
        (*s)++;
    }
    return factorial(fact,n-1,s);
}

int main(){
    int n;
    printf("Enter No for factorial : ");

    fflush(stdout);
    if((scanf("%d",&n)) != 1){
        printf("< _ > Invalid output *-* ");
        return 0;
    }
    if(n < 0){
        printf(":::Negative number not vaild Input:::");
        return 1;
    }
    int nsize=1;
    int nfact[MAX]={1};
    int flag=factorial(nfact,n,&nsize);

    if(flag){
        for(int i=nsize - 1;i>=0;i--){
            printf("%d",nfact[i]);
        }
    }
    return 0;
}