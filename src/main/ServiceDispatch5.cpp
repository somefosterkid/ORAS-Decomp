#include "types.h"

extern void *data_0062B554;
extern void *data_0062B550;

// 5- and 6-argument service calls: use the first backend that is present, else fail.

s32 sub_00200040(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
s32 sub_001FF978(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);

//! code.bin:0x001FF5DC _Z12sub_001FF5DCjjjjj
s32 sub_001FF5DC(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_0062B554)
        return sub_00200040(a0, a1, a2, a3, a4);
    if (data_0062B550)
        return sub_001FF978(a0, a1, a2, a3, a4);
    return (s32)0xE0810BF8;
}

s32 sub_00200340(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
s32 sub_001FFC78(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);

//! code.bin:0x00200440 _Z12sub_00200440jjjjj
s32 sub_00200440(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_0062B554)
        return sub_00200340(a0, a1, a2, a3, a4);
    if (data_0062B550)
        return sub_001FFC78(a0, a1, a2, a3, a4);
    return (s32)0xE0810BF8;
}

s32 sub_002003E4(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);
s32 sub_001FFD1C(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4);

//! code.bin:0x002004C8 _Z12sub_002004C8jjjjj
s32 sub_002004C8(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4) {
    if (data_0062B554)
        return sub_002003E4(a0, a1, a2, a3, a4);
    if (data_0062B550)
        return sub_001FFD1C(a0, a1, a2, a3, a4);
    return (s32)0xE0810BF8;
}

s32 sub_001FFF60(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
s32 sub_001FF898(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);

//! code.bin:0x001FF50C _Z12sub_001FF50Cjjjjjj
s32 sub_001FF50C(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    if (data_0062B554)
        return sub_001FFF60(a0, a1, a2, a3, a4, a5);
    if (data_0062B550)
        return sub_001FF898(a0, a1, a2, a3, a4, a5);
    return (s32)0xE0810BF8;
}

s32 sub_001FFFD0(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
s32 sub_001FF908(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);

//! code.bin:0x001FF574 _Z12sub_001FF574jjjjjj
s32 sub_001FF574(u32 a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    if (data_0062B554)
        return sub_001FFFD0(a0, a1, a2, a3, a4, a5);
    if (data_0062B550)
        return sub_001FF908(a0, a1, a2, a3, a4, a5);
    return (s32)0xE0810BF8;
}
