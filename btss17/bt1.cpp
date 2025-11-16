#include<stdio.h>
#include<string.h>
int main(){
	char str[100];
	printf("nhap chuoi:");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str,"\n")]='\0';
	printf("\n chuoi vua nhap:%s",str);
	int flag=1;
	int n=strlen(str);
	for(int i=0;i<n;i++){
		if(str[i]!=str[n-1-i]){
			flag = 0;
			break;
	}
		if(flag==1){
		printf("\nChuoi %s la chuoi palindrome",str);
	}else{
		printf("\nChuoi %s khong phai la chuoi palindrome",str);
	}
}
}

