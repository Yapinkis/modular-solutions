#ifndef TEMP_API_H
#define TEMP_API_H

#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint16_t year;
    uint8_t  month;
    uint8_t  day;
    uint8_t  hour;
    uint8_t  minute;
    int8_t   temperature;
} sensor_t;

void init_console_utf8(void);

void print_month_avg(const sensor_t *data, size_t size, uint8_t month);
void print_month_min(const sensor_t *data, size_t size, uint8_t month);
void print_month_max(const sensor_t *data, size_t size, uint8_t month);

void print_year_avg(const sensor_t *data, size_t size);
void print_year_min(const sensor_t *data, size_t size);
void print_year_max(const sensor_t *data, size_t size);

#endif
