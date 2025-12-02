// A,Uin:-251P112,Roll no:-34,F.E,Div:-D
#include <stdio.h>
int main() {
    int i, j, start, end, isPrime;
printf("Enter the first number: ");
    scanf("%d", &start);
printf("Enter the second number: ");
    scanf("%d", &end);
printf("Prime numbers between %d and %d are: ", start, end);
for (i = start; i <= end; i++) {
        if (i < 2)
            continue;
isPrime = 1;
for (j = 2; j <= i / 2; j++) {
    if (i % j == 0) {
        isPrime = 0;
            break;}}
if (isPrime)
printf("%d ", i);}

    printf("\n");
    return 0;
}
