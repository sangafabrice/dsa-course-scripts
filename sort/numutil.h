#include <stdio.h>
#include <stdlib.h>

typedef int index_t;
typedef long number_t;
typedef int input_size_t;

void parse_numbers(char *argv[], number_t L[])
{
    index_t i = 0;

    while (argv[i] != NULL)
    {
        L[i] = strtol(argv[i], NULL, 10);
        i++;
    }
}

void print_numbers(number_t L[], input_size_t n)
{
    for (index_t i = 0; i < n; i++)
    {
        printf("%ld ", L[i]);
    }
}

void swap(number_t L[], index_t lower_i, index_t upper_i)
{
    number_t temp = L[lower_i];
    L[lower_i] = L[upper_i];
    L[upper_i] = temp;
}