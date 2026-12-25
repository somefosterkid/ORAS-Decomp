//! DllPCMenu:0x00001EC8 sub_DllPCMenu_00001EC8
#include "types.h"
#define M2C_FIELD(p,t,o) (*(t)((u8*)(p)+(o)))
extern "C" void *sub_DllPCMenu_00000390(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllPCMenu_00000FE4(u8 *);
extern "C" s32 sub_DllPCMenu_000017A4(u8 *, int, int);

static __forceinline s32 Clear(u8 *p, bool v) { M2C_FIELD(p, bool *, 8) = v; return 3; }
extern "C" s32 sub_DllPCMenu_00001EC8(u8 *arg0) {
    u8 *arg0_c = arg0;
    void *temp_r0_2;
    u8 **temp_r0;
    u8 **temp_r5;
    u8 **temp_r6;

    temp_r6 = M2C_FIELD(arg0_c, u8 ***, 0x28);
    if (sub_DllPCMenu_00000FE4(arg0_c) == 0) {
        return 0xD;
    }
    temp_r5 = M2C_FIELD(arg0_c, u8 ***, 0x28);
    temp_r0 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), u8 ***, 0x18);
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
    }
    temp_r0_2 = M2C_FIELD(temp_r5, void **, 0x18);
    if (temp_r0_2 != 0) {
        operator delete(sub_DllPCMenu_00000390(temp_r0_2));
    }
    sub_DllPCMenu_000017A4(*temp_r6, 5, 0);
    { s32 *at_0 = &M2C_FIELD(arg0_c, s32 *, 0x1C); *at_0 = 0xE; }
    return Clear(M2C_FIELD(arg0_c, u8 **, 0x28), false);
}
