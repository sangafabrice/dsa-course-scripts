#include "sort/selection_steps.h"

int main(int argc, char *argv[])
{
    if (argc == 1)
    {
        return EXIT_FAILURE;
    }

    input_size_t n = argc - 1;
    number_t L[n];

    parse_numbers(argv + 1, L);

    selection_sort(L, n);

    print_numbers(L, n);

    return EXIT_SUCCESS;
}