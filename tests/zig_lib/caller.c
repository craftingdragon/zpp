#include <stdio.h>

extern int zig_compute_total(int a, int b);

int main(void) {
    /* c_compute_weighted_sum(3, 7) = (3 + 7) * 3 = 30
     * + MATH_MAGIC (42)
     * + CUSTOM_ZIG_OFFSET (1000)
     * = 1072
     */
    int res = zig_compute_total(3, 7);
    if (res != 1072) {
        fprintf(stderr, "zig_compute_total(3, 7) returned %d, expected 1072\n", res);
        return 1;
    }
    printf("c_calls_zig_test passed: %d\n", res);
    return 0;
}
