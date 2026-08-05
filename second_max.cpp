#include<stdio.h>
int main(){
    int a[100], n, max, smax;

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    max = smax = -99999;

    for(int i=0;i<n;i++){
        if(a[i] > max){
            smax = max;
            max = a[i];
        }
        else if(a[i] > smax && a[i] != max){
            smax = a[i];
        }
    }

    printf("Second Max = %d", smax);
}
