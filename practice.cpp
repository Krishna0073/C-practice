#include<stdio.h>
#include<stdlib.h>
/*int main(){
	int a[100],n,c=0;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
		for(int i=0;i<n;i++){
			c+=a[i];
		}
		printf("Sum = %d",c);
}
	/*	int n,a[10],max,min;int main(){
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	max=min=a[0];
	for(int i=0;i<n;i++){
	if(max<a[i]){
		max=a[i];
	}
	}
	for(int i=0;i<n;i++){
	if(min>a[i]){
		min=a[i];
	}
	} printf("Max=%d\nMin=%d",max,min);
	}
int main(){
	int n,a[10],temp;
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}for(int i=0;i<n/2;i++){
	temp=a[i];
	a[i]=a[n-i-1];
	a[n-i-1]=temp;

}
		for(int i=0;i<n;i++){
		printf("%d",a[i]);
	
	
	}}	
	//***** Remove duplicates*********
	int main(){
			int n,a[10];
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(int i=0;i<n-1;i++){
		if(a[i]==a[i+1]){
		for(int j=i;j<n-1;j++){
		a[j]=a[j+1];
    }
    n--;
    i--;
	}}
    for(int i=0;i<n;i++){
		printf("%d ",a[i]);
		}
	}

	int main(){
		int n,a[100],x,c=0;
		scanf("%d",&n);
		for(int i=0;i<n;i++){
			scanf("%d",&a[i]);
		}
		scanf("%d",&x);
		for(int i=0;i<n;i++){
			if(x==a[i]){
				c++;
			}
			}
			printf("count = %d",c);
	}*/
	int main(){
		int a[100],n;
		int *p1=a;
	
		scanf("%d",&n);
			int *p2=a+n-1;
		for(int i=0;i<n;i++){
			scanf("%d",p1+i);
		}
	while(p1<p2){
			int temp=*p1;
			*p1=*p2;
			*p2=temp;
			p1++;
			p2--;
		}
		for(int i=0;i<n;i++){
			printf("%d ",a[i]);
			}
	}/*
	int main(){
		int a[100],n,x,c=0;
		scanf("%d",&n);
		int *p1=a;
			for(int i=0;i<n;i++){
			scanf("%d",p1+i);
		}
		scanf("%d",&x);
			for(int i=0;i<n;i++){
			if(x==*(p1+i)){
				c++;
			}
		}printf("%d",c);
		return 0;
	}
	int main(){
		int a[100],b[100],n;
		scanf("%d",&n);
		int *p1=a;
		int *p2=b;
		for(int i=0;i<n;i++){
			scanf("%d",p1+i);
		}
		for(int i=0;i<n;i++){
			scanf("%d",p2+i);
		}
		for(int i=0;i<n;i++){
			int temp=*(p1+i);
			*(p1+i)=*(p2+i);
			*(p2+i)=temp;
		}for(int i=0;i<n;i++){
			printf("%d ",*(p1+i));
		}for(int i=0;i<n;i++){
			printf("%d ",*(p2+i));
		}*/
	//bubble sort
	/*
	int main(){
		int a[100],n;
		scanf("%d",&n);
		int *p1=a;
			for(int i=0;i<n;i++){
			scanf("%d",p1+i);
		}
			for(int i=0;i<n-1;i++){
				for(int j=0;j<n-i-1;j++){
				
			if(*(p1+j)> *(p1+j+1)){
				int temp=*(p1+j);
				*(p1+j)=*(p1+j+1);
				*(p1+j+1)=temp;
			}}
		}
			for(int i=0;i<n;i++){
			printf("%d ",*(p1+i));
		}return 0;
	 }
	 /*
	int main(){
		int a[100],n,se,max;
		scanf("%d",&n);
		int *p1=a;
			for(int i=0;i<n;i++){
			scanf("%d",p1+i);
		}max=se=*p1;
			for(int i=0;i<n;i++){
		if(max<*(p1+i)){
			se=max;
			max=*(p1+i);
		}else if(*(p1 + i) > se && *(p1 + i) != max) {
            se = *(p1 + i);
        }
		}
		printf("%d",se);
		return 0;
		
	}
	int main(){
		int n,s=0;
		scanf("%d",&n);
	int	*ptr=(int*)malloc(n*sizeof(int));
	for(int i=0;i<n;i++){
		scanf("%d",ptr+i);
	}
	for(int i=0;i<n;i++){
	s+=*(ptr+i);
	}
	printf("sum=%d\n",s);
	int max=*ptr;
	int se=max;
	for(int i=0;i<n;i++){
		if (max<*(ptr+i)){
			se=*ptr;
			max=*(ptr+i);
		}
		else if(se<*(ptr+i)&&max!=*(ptr+i)){
			se=*(ptr+i);
		}
	}
	printf("second max %d",se);}
	
	
	
	
	
int main() {
int a[10]={1,2,3,4,5}, n=5, pos=2, val=99;
for(int i=n; i>pos; i--){

a[i]=a[i-1]; // shift right
a[pos]=val;} n++;
for(int i=0;i<n;i++) printf("%d ",a[i]);
return 0;
}
	
	
	
	*/
	
	
	
	
	
	
	
	
	
	
	

