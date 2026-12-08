// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0192_ArraySlice.h"

// Function definitions
// TODO: implement ex_0192_ArraySlice

int ex_0192_ArraySlice(int *source, int size, int start, int end, int *destination)
{
    if (start < 0 || size < end || start > end)
    {
        return -1;
    }
    int count = 0;
    for (int i = start; i < end; ++i)
    {
        *(destination + count) = *(source + i);
        count += 1;
    }
    return count;
}