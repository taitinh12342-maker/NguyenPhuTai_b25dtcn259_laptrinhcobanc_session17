#include<stdio.h>
#include <ctype.h>
#include<string.h>
int main(){
	char str[100];
	int choice;
	printf("nhap chuoi ki tu:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	printf("\n chuoi ban dau:%s",str);
	printf("\n\n =================menu=================");
	printf("\n 1. toan bo chuoi chuyen thanh chu hoa");
	printf("\n 2. toan bo chuyen thanh chu thuong");
	printf("\nmoi ban chon:");
	scanf("%d",&choice);
	if(choice==1){
		for(int i=0;str[i]!='\0';i++){
			str[i]=toupper(str[i]);
		}
		printf("\n chuoi chu in hoa:%s",str);
	}
	else if(choice==2){
		for(int i=0;str[i]!='\0';i++){
			str[i]=tolower(str[i]);
			
		}
		printf("\n chuoi chu in thuong la:%s",str);
	}
	else{
		printf("loi");
	}
}

