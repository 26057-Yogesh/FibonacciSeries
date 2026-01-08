#include<stdio.h>
#include<math.h>

int generateFibonacciSeries(int n)
{
if (n == 0 || n == 1)
{return n;}
else
{return (fibonacci(n - 1) + fibonacci(n - 2));}
}

int main() {
int n, i;
printf("Enter the number of terms: ");
scanf("%d", &n);
printf("Fibonacci Series: ");
int b[n];
for (i = 0; i < n; i++) {
int x=generateFibonacciSeries(int n);
b[i]=x;
printf("%d ", x);
}
return 0;
}