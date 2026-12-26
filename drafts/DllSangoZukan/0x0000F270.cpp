//@flags: fpreg
//! DllSangoZukan:0x0000F270 sub_DllSangoZukan_0000F270
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)

extern "C" int sub_DllSangoZukan_00000210(...);
extern "C" int sub_DllSangoZukan_000005C0(...);
extern "C" u32 sub_DllSangoZukan_000005C8(...);
extern "C" u32 sub_DllSangoZukan_000005D0(...);
extern u8 data_000312EC[];
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static __forceinline u8 ButtonType(u8 i, int f) { if (i == 0 && f != 0) { return 1; } return data_000312EC[i]; }
extern "C" void sub_DllSangoZukan_0000F270(u8 *param_1) {
    u32 uVar2;
    int iVar1 = sub_DllSangoZukan_000005C0(*M2C_FIELD(param_1, s32 **, 8) + 0x14C00 + 0x368);
    u8 * param_1_in = param_1;
    u8 uVar4 = ButtonType(param_1_in[0xe0], iVar1);
    if (*(int *)(param_1_in + ((u32) param_1_in[0xe0]) * 4 + 0x28) == 0) {
        s32 kind = 6;
        iVar1 = sub_DllSangoZukan_00000210(0x28,M2C_FIELD(param_1_in, u32 *, 4));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = sub_DllSangoZukan_000005C8(uVar4);
            uVar2 = sub_DllSangoZukan_000005D0(iVar1,uVar2,kind,M2C_FIELD(param_1_in, u32 *, 4),0,5);
        }
        *(u32 *)(param_1_in + (u32)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4 + 0x28) = uVar2;
    }
    if (*(int *)(param_1_in + (u32)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4 + 0x7c) == 0) {
        iVar1 = sub_DllSangoZukan_00000210(0x28,M2C_FIELD(param_1_in, u32 *, 4));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = sub_DllSangoZukan_000005C8(uVar4);
            uVar2 = sub_DllSangoZukan_000005D0(iVar1,uVar2,5,M2C_FIELD(param_1_in, u32 *, 4),0,5);
        }
        *(u32 *)(param_1_in + (u32)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4 + 0x7c) = uVar2;
    }
    if (*(int *)(param_1_in + (u32)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4 + 0x98) == 0) {
        iVar1 = sub_DllSangoZukan_00000210(0x28,M2C_FIELD(param_1_in, u32 *, 4));
        uVar2 = iVar1;
        if (iVar1 != 0) {
            uVar2 = sub_DllSangoZukan_000005C8(uVar4);
            uVar2 = sub_DllSangoZukan_000005D0(iVar1,uVar2,2,M2C_FIELD(param_1_in, u32 *, 4),0,5);
        }
        *(u32 *)(param_1_in + (u32)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4 + 0x98) = uVar2;
    }
    *(u32 *)(param_1_in + (u32)M2C_FIELD(param_1_in, u8 *, 0xe0) * 4 + 0xb4) = 0;
    return;
}
