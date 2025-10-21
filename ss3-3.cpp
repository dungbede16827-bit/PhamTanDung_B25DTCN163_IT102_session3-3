#include <stdio.h>
#include <math.h>
int main () {
	
	int r;
	float C;
	float S;
	const float PI = 3.14159;
	
	printf(" moi ban nhap ban kinh r");
	scanf ("%d",&r);
	C = 2 * r * PI;
	 S = PI * (r*r);
	printf("chu vi hinh tron la : %.2f",C);
	printf("dien tich hinh tron la : %.2f",S);
	
	
	
	
	return 0;
}
