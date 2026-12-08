// Author: HE-Arc

// Standard includes

// Local includes
#include "ex_0182_StringViaPtr.h"

// Function definitions
// TODO: implement ex_0182_StringViaPtr

int ex_0182_StringViaPtr(const char *text)
{
    int count = 0;
    do
    {
        if (*(text + count) != '\0')
        {
            count += 1;
        }
        else
        {
            break;
        }
    } while (true);
    return count;
}