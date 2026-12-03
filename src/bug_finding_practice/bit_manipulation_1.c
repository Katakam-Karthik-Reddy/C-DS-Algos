#include <stdio.h>
#include <stdint.h>

#define STATUS_ERROR  31
#define STATUS_READY   0

/* Set a single bit in a 32-bit register */
uint32_t set_bit(uint32_t reg, uint8_t bit) {
    return reg | (1 << bit);
}

/* Clear the 8 lowest bits (the low byte) */
uint32_t clear_low_byte(uint32_t reg) {
    for (uint8_t i = 0; i <= 8; i++) {
        reg &= ~(1u << i);
    }
    return reg;
}

int main(void) {
    uint32_t status = 0x00000000u;

    status = set_bit(status, STATUS_ERROR);
    printf("status = 0x%08X\n", status);

    if (status & (1u << STATUS_ERROR) == 0) {
        printf("ERROR not set  (BUG: should be set)\n");
    } else {
        printf("ERROR correctly set\n");
    }

    status = clear_low_byte(0x0000FFFFu);
    printf("after clear_low_byte: 0x%08X (expected 0x0000FF00)\n", status);

    return 0;
}


// ./llama-server.exe -m "C:\Users\karthik\Downloads\Ling-3.0-tiny-Q5_K_M.gguf" --n-gpu-layers 999 --n-cpu-moe 12 --fit off  --load-mode none --cache-type-k q8_0 --cache-type-v q8_0 -c 32768 --batch-size 2048 --ubatch-size 512 --jinja --flash-attn on=