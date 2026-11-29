#include <stdint.h>
#include <stdio.h>

#define ARRAY_SIZE (1U << 20)  // 1,048,576 uint64_t values = 8 MiB
#define STRIDE 8               // 8 values = 64 bytes
#define PASSES 16

static uint64_t data[ARRAY_SIZE];

int main(void)
{
    for (uint32_t i = 0; i < ARRAY_SIZE; i++) {
        data[i] = (uint64_t)i * 17U + 3U;
    }

    uint64_t checksum = 0;

    for (uint32_t pass = 0; pass < PASSES; pass++) {
        for (uint32_t i = 0; i < ARRAY_SIZE; i += STRIDE) {
            checksum += data[i];
        }
    }

    printf("Checksum: %llu\n", (unsigned long long)checksum);
    return 0;
}
