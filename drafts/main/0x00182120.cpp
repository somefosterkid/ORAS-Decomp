//! 0x00182120 sub_main_00182120
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016DF6C(undefined4 *, uint param_2, int param_3);
extern u8 data_00182208[];
extern int data_0018220C;
static __forceinline void Step1(int *param_1, ushort *param_2, int iVar2, undefined4 *uStack_28, uint uVar3) {
    u16 iVar1;
    uint val_2 = (uint)*(ushort *)(iVar2 + 0xd42);
        uint val_3 = (uint)*(ushort *)(iVar2 + 0xd46);
        uint val_3_in = val_3;
        uint val = (uint)param_2[1];
        iVar1 = (val - val_2) - val_3_in ;
        u16 iVar1_in_2 = iVar1;
        {
            uVar3 = ((uint)*param_2 - ((uint)*(ushort *)(iVar2 + 0xd40))) - (uint)*(ushort *)(iVar2 + 0xd44) & 0xffff;
        }
        uStack_28[2] = uVar3 | iVar1_in_2 * 0x10000;
        {
            u16 iVar1_in = iVar1_in_2;
            uStack_28[3] = (uint)*(ushort *)(*param_1 + 0xd44) + (uVar3 - 1) | data_0018220C + (iVar1_in + (uint)*(ushort *)(*param_1 + 0xd46)) * 0x10000;
        }
}
extern "C" void sub_main_00182120(int *param_1,ushort *param_2)
{
    int iVar2;
    undefined4 uStack_28[4];
    iVar2 = *param_1;
    if (*(char *)(iVar2 + 0xd48) != '\0') {
        uint uVar3;
        u16 iVar1;
        {
            s32 w0 = (s32) *(undefined4 *)(data_00182208 + 0x24c);
            s32 w1 = (s32) *(undefined4 *)(data_00182208 + 0x250);
            uStack_28[0] = w0;
            uStack_28[1] = w1;
        }
        Step1(param_1, param_2, iVar2, uStack_28, uVar3);
        sub_main_0016DF6C(uStack_28,0x10,1);
        return;
    }
    {
        s32 w0 = (s32) *(undefined4 *)(data_00182208 + 0x25c);
        s32 w1 = (s32) *(undefined4 *)(data_00182208 + 0x260);
        s32 w2 = (s32) *(undefined4 *)(data_00182208 + 0x264);
        uStack_28[0] = w0;
        uStack_28[1] = w1;
        uStack_28[2] = w2;
    }
    uStack_28[3] = *param_2 - 1 | data_0018220C + (uint)param_2[1] * 0x10000;
    sub_main_0016DF6C(uStack_28,0x10,1);
    return;
}

