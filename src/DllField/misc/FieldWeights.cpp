#include "types.h"

int f_DllField_00000330(int a, int b, int c);
u32 sub_0048AF80(u32 n);

extern "C" u8 data_DllField_00141690[];
extern "C" u8 data_DllField_00141F4D[];
extern "C" u8 data_DllField_001416B1[];
extern "C" u8 data_DllField_001416AC[];
extern "C" u8 data_DllField_00141F41[];
extern "C" u8 data_DllField_00141693[];
extern "C" u8 data_DllField_00141F59[];

// pick an index by percent weights; the table must sum to 100
static u32 PickWeighted(s32 count, const u8* weights)
{
    u32 sum = 0;
    u32 roll = sub_0048AF80(100);
    for (s32 i = 0; i < count; i++) {
        sum += weights[i];
        if (roll < sum)
            return i;
    }
    f_DllField_00000330(0, 0, 0);
    return 0;
}

// unmatched (regs r5/r6): f_DllField_0009AA80
u32 f_DllField_0009AA80()
{
    return PickWeighted(3, data_DllField_00141690);
}

// unmatched (regs r5/r6): f_DllField_0009AAD8
u32 f_DllField_0009AAD8()
{
    return PickWeighted(12, data_DllField_00141F4D);
}

// unmatched (regs r5/r6): f_DllField_0009B134
u32 f_DllField_0009B134()
{
    return PickWeighted(5, data_DllField_001416B1);
}

// unmatched (regs r5/r6): f_DllField_0009B18C
u32 f_DllField_0009B18C()
{
    return PickWeighted(5, data_DllField_001416AC);
}

// unmatched (regs r5/r6): f_DllField_0009B1E4
u32 f_DllField_0009B1E4()
{
    return PickWeighted(12, data_DllField_00141F41);
}

// unmatched (regs r5/r6): f_DllField_0009B23C
u32 f_DllField_0009B23C()
{
    return PickWeighted(3, data_DllField_00141693);
}

// unmatched (regs r5/r6): f_DllField_0009B0DC
u32 f_DllField_0009B0DC()
{
    return PickWeighted(15, data_DllField_00141F59);
}

