//! 0x0031DEB4 sub_main_0031DEB4
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00195BF8(...);
extern "C" void sub_main_0031EE10(...);
//! 0x0031DEB4 sub_main_0031DEB4
extern "C" void sub_main_0031DEB4(u8 *param_1,undefined4 param_2,float *param_3)
{
    u8 * h8 = param_1;
    int iVar1 = 0;
    float afStack_50 [12];
    int iVar3 = *(int *)(param_1 + 8);
    int h6 = iVar3;
    if (0 < h6) {
        do {
            s32 h7;
            u8 * h5 = h8 + 0xc;
            s32 h0 = iVar1 * 0x40;
            uint * puVar2 = (uint *)(*(int *)(h5) + h0);
            if ((*puVar2 & 0x70000) != 0) {
                int * h1 = (int *)(param_1 + 0x14);
                u32 h4 = *h1 + iVar1 * 0x30;
                Unk_main_vtable_005E1930 * pUVar4 = (Unk_main_vtable_005E1930 *)(h4);
                uint * puVar2_t35 = puVar2;
                s32 h2 = *puVar2_t35;
                sub_main_0031EE10(h2,afStack_50,param_2,pUVar4,puVar2_t35 + 4);
                sub_main_00195BF8(pUVar4,param_3,afStack_50);
                *puVar2 = *puVar2 | 2;
            }
            h7 = iVar1 + 1;
            iVar1 = h7;
        } while (iVar1 < h6);
    }
    return;
}

