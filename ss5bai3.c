#include<stdio.h>
int main(){
	float diem;
	printf("moi ban nhap diem tu 0-10 :");
	scanf("%f",&diem);
	if(diem>=8) {
		 printf("hoc luc gioi");
		 } else if (diem >= 6.5) {
		 printf("hoc luc kha");
		 } else if (diem >= 5) {
		 printf("hoc luc trung binh");
		 }else if (diem < 5) {
		 	printf("hoc luc yeu");
		 }
		 return 0;
		}
		 
