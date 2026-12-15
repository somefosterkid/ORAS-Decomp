#include "types.h"

// Forwarders that append a constant fifth argument (stack-passed) to a neighbouring overload.
u32 sub_001FD75C(void* a, u32 b, u32 c, u32 d, u32 e);
u32 sub_00200DFC(void* a, u32 b, u32 c, u32 d, u32 e);

//! 0x001FD748 sub_001FD748
u32 sub_001FD748(void* a, u32 b, u32 c, u32 d)
{
    return sub_001FD75C(a, b, c, d, 1);
}

//! 0x00200C94 sub_00200C94
u32 sub_00200C94(void* a, u32 b, u32 c, u32 d)
{
    return sub_00200DFC(a, b, c, d, 2);
}
