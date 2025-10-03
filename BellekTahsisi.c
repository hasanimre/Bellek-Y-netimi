#include<stdio.h>
#include<stdlib.h>
int main(){
	int n,yeni_n;
	printf("kac elemanlik bir arrey olusturucaksiniz ?  \n");
	scanf("%d",&n);
	int* arr = calloc(n,sizeof(int));
	if (arr == NULL){
		
		printf("Bellek tahsisi yapýlamadi");
		return 1;
	}
	
	for(int i=0;i<n;i++){
		printf("Elemanlari giriniz : \n");
		scanf("%d",&arr[i]);
	}
	printf("Mevcut arrey : \n");
	for(int i=0;i<n;i++){
		printf(" %d ",arr[i]);
	}
	
	printf("kac elemanlik arrey olusturulacak ? \n");
	scanf("%d",&yeni_n);
	arr =(int*)realloc(arr,yeni_n*sizeof(int));
	if (arr == NULL){
		
		printf("Bellek tahsisi yapýlamadi");
		return 1;
	}
	for(int i=n;i<yeni_n;i++){
		arr[i] = 7;
	}
	printf("Yeni elemanlar : \n");
	for(int i=0;i<yeni_n;i++){
		printf(" %d ",arr[i]);
	}
	printf("\n");
	free(arr);
	return 0;
}
