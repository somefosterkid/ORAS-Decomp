extern char data_0066F9FC[];
//! 0x004F2D0C sub_main_004F2D0C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003A3B30(Unk_DllField_vtable_00107604 *);
//! 0x004F2D0C sub_main_004F2D0C
extern "C" undefined4 sub_main_004F2D0C(u8 *param_1,undefined4 param_2,uint param_3,int param_4,uint param_5)
{
    u8 *param_1_c = param_1;
    int uVar1;
    int iVar2;
    if (!(param_3 != 0x1496bbbb)) {
        uVar1 = 0;
        do {
            uVar1 = uVar1 + 1;
        } while ((u32)uVar1 < (u32)0x300);
        return 1;
    } else {
        s32 h3 = param_4 * 4 + 0xc00;
        u8 * h2 = param_1_c + 4;
        s32 h0 = 0x1496aaaa;
        s32 h6 = param_4 * 4;
        u8 * h10 = h2;
        int h4 = *(int *)(h10);
        u8 * h12 = h10;
        int * h5 = (int *)(h12);
        iVar2 = h3;
        u32 h11 = *(int *)(h10) + h6;
        s32 h1 = *(uint *)(h11);
        u32 h9 = h1 & ~param_5;
        *(uint *)(h4 + param_4 * 4) = param_5 & param_3 | h9;
        uint h7 = param_5;
        u32 h8 = iVar2 + *h5;
        *(uint *)(iVar2 + *h5) = h7 | *(uint *)(h8);
        if (param_3 == h0) {
            sub_main_003A3B30((Unk_DllField_vtable_00107604 *)data_0066F9FC);
        }
        return 0;
    }
}

