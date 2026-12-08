#include <stdio.h>



int main(){
    int a[101],i,n=15,sum=0;
    a[0]=7;
    a[1]=15;
    for(i=2;i<=n;i++){
        a[i]=a[i-1]+a[i-2];
    }
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
}