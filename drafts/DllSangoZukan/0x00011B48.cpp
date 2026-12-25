//! DllSangoZukan:0x00011B48 sub_DllSangoZukan_00011B48
#include "types.h"
#include "Unk_DllSangoZukan_vtable_00030CB4.h"
#include "Unk_DllSangoZukan_vtable_000311FC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllSangoZukan_vtable_000311FC * sub_DllSangoZukan_00000210(...);
extern "C" void sub_DllSangoZukan_00015BB0(int);
extern "C" void sub_DllSangoZukan_00028758(...);
extern "C" undefined4 sub_DllSangoZukan_00011B48(Unk_DllSangoZukan_vtable_00030CB4 *param_1,int *param_2)
{
    Unk_DllSangoZukan_vtable_00030CB4 * param_1_l = param_1;
    int * param_2_l = param_2;
    {
        int *param_2_c = param_2_l;
        int iVar1;
        Unk_DllSangoZukan_vtable_000311FC *pUVar2;
        uint uVar3;
        int xo_r0;
        int iVar4;
        undefined4 uVar5;
        iVar1 = *param_2_c;
        if (iVar1 == 0) {
            pUVar2 = (Unk_DllSangoZukan_vtable_000311FC *) sub_DllSangoZukan_00000210(0x2c,param_1_l->m_object20);
            iVar1 = 0;
            if (pUVar2 != (Unk_DllSangoZukan_vtable_000311FC *)0x0) {
                uVar3 = (**(code **)(*(int *)param_1_l->m_object20 + 0x34))((int *)param_1_l->m_object20);
                sub_DllSangoZukan_00028758 (pUVar2,param_1_l->m_object20,*(uint *)param_1_l->unk_24,*(uint *)(param_1_l->unk_24 + 4), *(uint *)(param_1_l->unk_24 + 8),uVar3,*(uint *)(param_1_l->unk_24 + 0x28), *(uint *)(param_1_l->unk_24 + 0x2c),*(uint *)(param_1_l->unk_24 + 0x34));
                iVar1 = xo_r0;
            }
            *(int *)(param_1_l->unk_24 + 0x84) = iVar1;
            *(undefined1 *)(iVar1 + 4) = 1;
            sub_DllSangoZukan_00015BB0(*(undefined4 *)(param_1_l->unk_24 + 0x84));
            *param_2_c = *param_2_c + 1;
        } else if (iVar1 != 1) {
            if (iVar1 == 2) {
                return 1;
            }
            return 0;
        }
        iVar1 = *(int *)(param_1_l->unk_24 + 0x84);
        if (*(char *)(iVar1 + 4) == '\x05') {
            iVar4 = *(int *)(param_1_l->unk_24 + 0x7c);
            { int c33_0 = *(int *)(param_1_l->unk_24 + 0x78); uVar5 = *(undefined4 *)(c33_0 + 0x38); }
            *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(param_1_l->unk_24 + 0x2c);
            *(undefined4 *)(iVar4 + 0xc) = uVar5;
            *(int *)(iVar4 + 0x14) = iVar1;
            { int c37_0 = *(int *)(param_1_l->unk_24 + 0x7c); int c37_1 = *(int *)(param_1_l->unk_24 + 0x78); *(undefined4 *)(c37_0 + 0x10) = *(undefined4 *)(c37_1 + 0x40); }
            { int c38_0 = *(int *)(param_1_l->unk_24 + 0x7c); *(undefined1 *)(c38_0 + 4) = 1; }
            *param_2_c = *param_2_c + 1;
            return 1;
        }
    }
    return 0;
}

