#include <stdio.h>

int main()
{
	float C,F;
	printf("Enter Tempertaure in Celcius = ");
	scanf("%f",C);
	F=C*(9/5)+32;
	printf("Temperature in Faherinite = %.2f °F",F);
}
