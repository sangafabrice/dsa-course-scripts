#include "numutil.h"

index_t get_min_index(number_t L[], input_size_t n, index_t from);

void selection_sort(number_t L[], input_size_t n)
{
    for (index_t i = 0; i < n - 1; i++)
    {
        index_t min_i = get_min_index(L, n, i);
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