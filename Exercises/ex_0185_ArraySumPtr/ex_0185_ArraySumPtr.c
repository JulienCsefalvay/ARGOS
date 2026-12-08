// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0185_ArraySumPtr.h"

// Function definitions
// TODO: implement ex_0185_ArraySumPtr

int ex_0185_ArraySumPtr(int *values, int size)
{
    int count = 0;
    for (int i = 0; i < size; ++i)
    {
        count += *(values + i);
    }
    return count;
}