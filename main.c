#include "temp_api.h"
#include <stdio.h>

int main(void) {
    init_console_utf8();

    sensor_t records[] = {
        {2021, 1, 1, 23, 1, -5},
        {2021, 1, 1, 23, 3, -6},
        {2021, 2, 10, 12, 0, -2},
        {2021, 7, 15, 14, 30, 28}
    };

    size_t count = sizeof(records) / sizeof(records[0]);

    printf("Загружено тестовых записей: %zu\n\n", count);

    uint8_t test_month = 1;
    print_month_avg(records, count, test_month);
    print_month_min(records, count, test_month);
    print_month_max(records, count, test_month);

    printf("\n");

    print_year_avg(records, count);
    print_year_min(records, count);
    print_year_max(records, count);

    return 0;
}
