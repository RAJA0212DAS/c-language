#include <stdio.h>

int fact(int n) {
    if (n <= 1)
        return 1;
    return n * fact(n-1);
}

int main() {
    int n, r;
    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    int ncr = fact(n) / (fact(r) * fact(n-r));

    printf("nCr = %d", ncr);
    return 0;
}
