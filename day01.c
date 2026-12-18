#include <stdio.h>
#include <stdint.h>

int main(void) {
	printf("Hello world!\n");
	printf("%d %s\n", 10, "helloworld");
	printf("%d", 10 + 8 * 2);
	/*
	int arr[3][4] = { 0 };
	int r = sizeof(arr) / sizeof(arr[0]);
	int c = sizeof(arr[0]) / sizeof(arr[0][0]);
	for (size_t i = 0; i < r; i++)
	{
		for (size_t j = 0; j < c; j++)
		{
			printf("hihi\n");

		}

	}
	*/
	printf(" % f % .20f\n", 1.9999f ,1.999999999f);

	//int (*a)[5];
	//int* b[5];

		uint8_t a = 10;
		uint32_t b = 1000;
		double c = 3.14;

		a = a + 10;
		b = b + 10;
		c = c + 10.0;
		printf("%d %d %lf\n", a, b, c);


	return 0;
}
