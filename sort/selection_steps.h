#include "numutil.h"

index_t get_min_index(number_t L[], input_size_t n, index_t from);

void spot_minimum(number_t L[], input_size_t n, index_t color_to, index_t prev_min_i, index_t min_i);

void selection_sort(number_t L[], input_size_t n)
{
    index_t min_i;
    for (index_t i = 0; i < n - 1; i++)
    {
        index_t prev_min_i = min_i;
        min_i = get_min_index(L, n, i);
        spot_minimum(L, n, i, prev_min_i, min_i);
        if (i != min_i)
        {
            swap(L, i, min_i);
        }
    }
}

index_t get_min_index(number_t L[], input_size_t n, index_t from)
{
    index_t min_i = from;

    while (++from < n)
    {
        if (L[min_i] > L[from])
        {
            min_i = from;
        }
    }

    return min_i;
}

void spot_minimum(number_t L[], input_size_t n, index_t color_to, index_t prev_min_i, index_t min_i)
{
    printf("\x1b[30;102m");
    for (index_t i = 0; i < n; i++)
    {
        if (color_to < prev_min_i && prev_min_i != min_i && i == prev_min_i)
        {
            printf("\x1b[30;104m%ld\x1b[0m ", L[i]);
            continue;
        }
        if (i == min_i)
        {
            printf("\b\x1b[0m \x1b[30;103m%ld\x1b[0m ", L[i]);
            continue;
        }
        if (i < color_to)
        {
            printf("%ld ", L[i]);
            continue;
        }
        if (i == color_to)
        {
            printf("%s\x1b[92m%ld\x1b[0m ", color_to == 0 ? "\x1b[0m":"\b\x1b[0m ", L[i]);
            continue;
        }
        printf("%s%ld ", color_to == 0 ? "\x1b[0m":"\b\x1b[0m ", L[i]);
    }
    printf("\n\n");
}