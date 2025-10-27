#define _CRT_SECURE_NO_WARNINGS 
#include <stdio.h>

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

double divide(int a, int b) {
    return (double)a / b;
}

int main() {
    int num1, num2;
    char op;

    printf("===== C언어 사칙연산 프로그램 =====\n");

    printf("첫 번째 정수를 입력하세요: ");
    scanf("%d", &num1);

    printf("두 번째 정수를 입력하세요: ");
    scanf("%d", &num2);

    printf("연산자 (+, -, *, /)를 입력하세요: ");
    scanf(" %c", &op);

    int valid_op = 1;
    double result = 0.0;

    switch (op) {
    case '+':
        result = add(num1, num2);
        break;
    case '-':
        result = subtract(num1, num2);
        break;
    case '*':
        result = multiply(num1, num2);
        break;
    case '/':
        if (num2 == 0) {
            printf("오류: 0으로 나눌 수 없습니다.\n");
            valid_op = 0;
        }
        else {
            result = divide(num1, num2);
        }
        break;
    default:
        printf("오류: 지원하지 않는 연산자(%c)입니다.\n", op);
        valid_op = 0;
        break;
    }

    if (valid_op) {
        if (op == '/') {
            printf("\n결과: %d %c %d = %.2lf\n", num1, op, num2, result);
        }
        else {
            printf("\n결과: %d %c %d = %.0lf\n", num1, op, num2, result);
        }
    }

    printf("================================\n");

    return 0;
}