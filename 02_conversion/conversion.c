#include <stdio.h>
#include <arpa/inet.h>  // for htons, htonl, ntohs, ntohl

int main(int argc, char *argv[]) {
    (void)argc;
    (void)argv;

    // Host byte order values (little-endian on most PCs)
    int a = 0x01020304;        // 32-bit integer
    short int b = 0x0102;      // 16-bit short integer

    /*
     * htons: Host TO Network Short
     * Converts a 16-bit short integer from host byte order to network byte order (big-endian).
     */
    unsigned short htons_b = htons(b);

    /*
     * htonl: Host TO Network Long
     * Converts a 32-bit integer from host byte order to network byte order (big-endian).
     */
    unsigned int htonl_a = htonl(a);

    /*
     * ntohs: Network TO Host Short
     * Converts a 16-bit short integer from network byte order back to host byte order.
     */
    unsigned short ntohs_b = ntohs(htons_b);  // Should equal original b

    /*
     * ntohl: Network TO Host Long
     * Converts a 32-bit integer from network byte order back to host byte order.
     */
    unsigned int ntohl_a = ntohl(htonl_a);    // Should equal original a

    // Output original and converted values
    printf("Original 32-bit integer (a):          0x%08x\n", a);
    printf("htonl(a):                             0x%08x (Host -> Network)\n", htonl_a);
    printf("ntohl(htonl(a)):                      0x%08x (Network -> Host, should match original a)\n\n", ntohl_a);

    printf("Original 16-bit short integer (b):    0x%04x\n", b);
    printf("htons(b):                             0x%04x (Host -> Network)\n", htons_b);
    printf("ntohs(htons(b)):                      0x%04x (Network -> Host, should match original b)\n", ntohs_b);

    return 0;
}
