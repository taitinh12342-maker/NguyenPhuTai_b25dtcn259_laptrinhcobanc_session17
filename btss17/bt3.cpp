#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	char str1[100];
	printf("nhap chuoi thu nhat:");
	fgets(str,100,stdin);
	str[strcspn(str,"\n")]='\0';
	
	
	printf("nhap chuoi thu hai:");
	fgets(str1,100,stdin);
	str1[strcspn(str1,"\n")]='\0';
	
	strcat(str,str1);
	printf("chuoi sau khi noi la:%s",str);
}

