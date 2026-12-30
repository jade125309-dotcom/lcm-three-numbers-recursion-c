#include <stdio.h>

long long gcd(long long a, long long b) {
    return (b == 0) ? a : gcd(b, a % b);   /* recursive */
}

long long lcm2(long long a, long long b) {
    return a / gcd(a, b) * b;
}

int main(void) {
    long long a, b, c;

    printf("Enter three numbers: ");
    scanf("%lld %lld %lld", &a, &b, &c);

    printf("LCM = %lld\n", lcm2(lcm2(a, b), c));
    return 0;
}