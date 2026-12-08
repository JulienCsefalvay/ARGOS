// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0186_FindMaxPtr.h"

// Function definitions
// TODO: implement ex_0186_FindMaxPtr

int *ex_0186_FindMaxPtr(int *values, int size)
{
    int *adress = values;
    for (int i = 1; i < size; ++i)
    {
        if (*adress < *(values + i))
        {
            adress = values + i;
        }
    }
    return adress;
}