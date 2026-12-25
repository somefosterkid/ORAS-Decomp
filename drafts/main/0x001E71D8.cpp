//! 0x001E71D8 sub_main_001E71D8
#include "types.h"
#include "proto/sub_0011F074.h"

extern int data_0062F7CC;

extern "C" void *sub_main_001E71D8(void *obj)
{
    if (!data_0062F7CC)
        sub_0011F074(0, 0, 0);
    data_0062F7CC = 0;
    return obj;
}
