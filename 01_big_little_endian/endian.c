#include <stdio.h>  // Standard I/O library for printf

int main() {
    /*
     * This program detects the **endianness** of the system it's run on.
     * 
     * Endianness refers to how multibyte values are stored in memory:
     * 
     *   - Little Endian: Least significant byte (LSB) at lowest address.
     *     Memory layout of 0x0102: [0x02][0x01]
     *
     *   - Big Endian: Most significant byte (MSB) at lowest address.
     *     Memory layout of 0x0102: [0x01][0x02]
     * 
     * This program uses a union to store a short integer (2 bytes),
     * then reads its raw byte representation to infer the byte order.
     */

    union {
        short s;                    // A 2-byte signed integer (typically)
        char c[sizeof(short)];      // Array of bytes covering the same memory
    } un;

    // Store a known 2-byte pattern into the union
    un.s = 0x0102;

    /*
     * By inspecting the individual bytes in memory (via the 'c' array),
     * we can determine the system's endianness.
     *
     * Example:
     *   If memory contains [0x01][0x02], then:
     *       c[0] == 0x01  (MSB)
     *       c[1] == 0x02  (LSB)
     *       => Big Endian
     *
     *   If memory contains [0x02][0x01], then:
     *       c[0] == 0x02  (LSB)
     *       c[1] == 0x01  (MSB)
     *       => Little Endian
     */

    if (un.c[0] == 1 && un.c[1] == 2) {
        printf("Big Endian\n");
    } else if (un.c[0] == 2 && un.c[1] == 1) {
        printf("Little Endian\n");
    } else {
        // Fallback for systems using unusual byte order or if short is not 2 bytes
        printf("Unknown Endian\n");
    }

    return 0;
}
