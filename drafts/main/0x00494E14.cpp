//@flags: fpregO2
//! 0x00494E14 sub_main_00494E14
#include "types.h"
#include "Unk_main_vtable_005DDC08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined2 * _Z12sub_001235A8jPv(Unk_main_vtable_005DDC08 *, int *param_2);
extern "C" void sub_main_00494E14(Unk_main_vtable_005DDC08 *param_1,undefined4 *param_2,undefined4 *param_3)
{
    undefined4 *param_3_c = param_3;
    undefined2 *puVar1;
    undefined2 *puVar2;
    undefined4 uVar3;
    int iVar4;
    s16 iVar5;
    undefined4 uVar6;
    uVar6 = param_3_c[2];
    uVar3 = param_3_c[1];
    *param_2 = *param_3_c;
    param_2[1] = uVar3;
    param_2[2] = uVar6;
    if (param_3_c[2] != 0) {
        if (!(*(char *)((int)param_3_c + 1) == '\0')) {
            if (*(char *)((int)param_3_c + 1) != '\x01') {
                return;
            }
            puVar1 = (undefined2 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x40,(int *)param_1);
            puVar2 = (undefined2 *)param_3_c[2];
            *puVar1 = *puVar2;
            puVar1[1] = puVar2[1];
            s16 i = 1;
            puVar1[2] = puVar2[2];
            for (; i < 0xd; i += 2) {
                puVar1[i + 2] = puVar2[i + 2];
                puVar1[i + 3] = puVar2[i + 3];
            }
            for (s16 i = 0; i < 6; i += 2) {
                puVar1[i + 0x10] = puVar2[i + 0x10];
                puVar1[i + 0x16] = puVar2[i + 0x16];
                puVar1[i + 0x11] = puVar2[i + 0x11];
                puVar1[i + 0x17] = puVar2[i + 0x17];
            }
            puVar1[0x1c] = puVar2[0x1c];
        } else {
            puVar1 = (undefined2 *)_Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x40,(int *)param_1);
            puVar2 = (undefined2 *)param_3_c[2];
            *puVar1 = *puVar2;
            puVar1[1] = puVar2[1];
            for (s16 i = 0; i < 0xe; i += 2) {
                puVar1[i + 2] = puVar2[i + 2];
                puVar1[i + 3] = puVar2[i + 3];
            }
            for (s16 i = 0; i < 6; i += 2) {
                puVar1[i + 0x10] = puVar2[i + 0x10];
                puVar1[i + 0x16] = puVar2[i + 0x16];
                puVar1[i + 0x11] = puVar2[i + 0x11];
                puVar1[i + 0x17] = puVar2[i + 0x17];
            }
            puVar1[0x1c] = puVar2[0x1c];
        }
        puVar1[0x1e] = puVar2[0x1e];
        puVar1[0x1d] = puVar2[0x1d];
        puVar1[0x1f] = puVar2[0x1f];
        ((undefined2 * *)param_2)[2] = puVar1;
    }
    return;
}

