
#include <stdio.h>

int main(void)
{
    int total_measurements = 47;
    int bytes_per_measurement = 2;
    int measurements_per_block = 8;

    int complete_blocks;
    int remaining_measurements;
    int total_bytes;

    complete_blocks = total_measurements / measurements_per_block;
    remaining_measurements = total_measurements % measurements_per_block;
    total_bytes = total_measurements * bytes_per_measurement;

    printf("Measurement Storage Report\n");
    printf("Completely filled blocks: %d\n", complete_blocks);
    printf("Remaining measurements: %d\n", remaining_measurements);
    printf("Total measurement bytes: %d bytes\n", total_bytes);

    return 0;
}
