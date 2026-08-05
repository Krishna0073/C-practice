#include<stdio.h>
int main(){
    int a[100], n, key, l=0, h, mid, found=0;

    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }

    scanf("%d",&key);

    h = n-1;

    while(l <= h){
        mid = (l + h)/2;

        if(a[mid] == key){
            printf("Found at index %d", mid);
            found = 1;
            break;
        }
        else if(key < a[mid]){
            h = mid - 1;
        }
        else{
            l = mid + 1;
        }
    }

    if(found == 0){
        printf("Not Found");
    }
}
