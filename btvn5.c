#include<stdio.h>

int compareArrays (int *a , int *b , int n){
	for(int i = 0 ; i<n ; i++){
		if(*(a+i)!=*(b+i)){
			return 0; 
		} 
	} 
	return 1; 
} 
int main (){
	int n ;
	printf(" nhap so phan tu ");
	scanf("%d",&n);
	int a[n], b[n];
	
	printf("nhap phan tu %d cho mang a\n",n);
	for(int i=0;i<n;i++ ){
	scanf("%d", &a[i]); 
}
    printf("nhap phan tu %d cho mang b\n",n);
	for(int i=0;i<n;i++){
		scanf("%d",&b[i]); 
	} 
	int result = compareArrays (a, b ,n) ;
	if (result ==1 )
	printf("2 mang giong nhau \n");
	else
	printf("2 mang khac nhau \n");
	return 0 ; 
} 

