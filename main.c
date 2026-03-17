#include <stdio.h>

int minus (int n1, int n2) {
	return n1-n2;
}

int plus (int n1, int n2) {
	return n1+n2;
}

int main() {
    int num1, num2;
    printf("Input two numbers: ");
	scanf("%d %d", &num1, &num2);

    int sum = plus(num1, num2);	
	printf("덧셈 : %d\n", sum);
	
	int mi = minus(num1, num2);	
	printf("뺄셈 : %d\n", mi);
	
    return 0;
}
