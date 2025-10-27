#include<stdio.h>
#include<time.h>
int main(){
	int birth_year;
	double score;
	time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    int current_year = tm.tm_year + 1900;
	printf("Nhap nam sinh: ");
	scanf("%d", &birth_year);
	printf("Nhap diem trung binh: ");
	scanf("%lf",&score);
	if(birth_year<=1900||birth_year>current_year){
		printf("Nam sinh khong hop le\n");
	}
	int age=current_year - birth_year;
	if(age>=18){
		printf("Sinh vien da du 18 tuoi\n");
	}else {
		printf("Sinh vien chua du 18 tuoi\n");
	}
	
	const char*classification;
	if(score<5.0){
		classification="Yeu";
	}else if(score<=6.4){
		classification="Trung binh";
	}else if(score<=7.9){
		classification="Kha";
	}else {
		classification="Gioi";
	}
	 printf("Nam sinh: %d\n", birth_year);
    printf("Diem trung binh: %.2f\n", score);
    printf("Tuoi: %d\n", age);
    printf("Xep loai hoc luc: %s\n", classification);

    return 0;
}

