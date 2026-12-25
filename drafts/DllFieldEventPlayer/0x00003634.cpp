//! DllFieldEventPlayer:0x00003634 sub_DllFieldEventPlayer_00003634
#include "types.h"
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllFieldEventPlayer_00000198(u8 *, int, int);
extern "C" s32 sub_DllFieldEventPlayer_000001A0(u8 *);


extern "C" s32 sub_DllFieldEventPlayer_00003634(u8 *arg0, s32 arg_p1, s32 arg_p2) {
    u8 *ptr0;
    s32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x20);
    switch (temp_r1) {
    case 0:
        M2C_FIELD(temp_r0, s8 *, 0x734) = 1;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x20);
        M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(...), 0xC)(temp_r0_2, 0, 0);
        sub_DllFieldEventPlayer_00000198(M2C_FIELD(arg0, u8 **, 0x20), 0xC, 1);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        break;
    case 1:
        if (M2C_FIELD(temp_r0, u8 *, 0x24) != 0xC) {
            break;
        }
        sub_DllFieldEventPlayer_000001A0(temp_r0);
        ptr0 = M2C_FIELD(arg0, u8 **, 0x20);
        M2C_FIELD(ptr0, s8 *, 0x734) = 0;
        return 1;
    }
    return 0;
}
