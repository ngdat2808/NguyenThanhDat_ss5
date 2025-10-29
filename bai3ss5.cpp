#include<stdio.h>

int main(){
	float diemTB;
	
	printf("Nhap vao diem trung binh: ");
	scanf("%f",&diemTB);
	if(diemTB<0|| diemTB>10){
		printf("diem khong hop le");
	}else{
	}	if(diemTB>=8){
		printf("Hoc Luc Gioi");
	} else if(diemTB>=6.5){
		printf("Hoc luc kha");
	}	else if(diemTB>=5){
		printf("Hoc Luc Trung Binh");			
	} else if(diemTB<5){
		printf("Hoc Luc Yeu");
	}
	return 0;

	
}
