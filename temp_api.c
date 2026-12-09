#include "temp_api.h"
#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

void init_console_utf8(void) {
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
}

void print_month_avg(const sensor_t *data, size_t size, uint8_t month) {
    (void)data;
    (void)size;
    printf("[Заглушка] Среднемесячная температура за месяц %u: ... C\n", month);
}

void print_month_min(const sensor_t *data, size_t size, uint8_t month) {
    (void)data;
    (void)size;
    printf("[Заглушка] Минимальная температура за месяц %u: ... C\n", month);
}

void print_month_max(const sensor_t *data, size_t size, uint8_t month) {
    (void)data;
    (void)size;
    printf("[Заглушка] Максимальная температура за месяц %u: ... C\n", month);
}

void print_year_avg(const sensor_t *data, size_t size) {
    (void)data;
    (void)size;
    printf("[Заглушка] Среднегодовая температура: ... C\n");
}

void print_year_min(const sensor_t *data, size_t size) {
    (void)data;
    (void)size;
    printf("[Заглушка] Минимальная температура за год: ... C\n");
}

void print_year_max(const sensor_t *data, size_t size) {
    (void)data;
    (void)size;
    printf("[Заглушка] Максимальная температура за год: ... C\n");
}
