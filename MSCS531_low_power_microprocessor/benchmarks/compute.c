#include <stdint.h>
#include <stdio.h>

int main(void)
{
    uint64_t x = 1;

    for (uint64_t i = 0; i < 20000000ULL; i++) {
        x = x * 1664525ULL + 1013904223ULL;
    }

    printf("Checksum: %llu\n", (unsigned long long)x);
    return 0;
}
