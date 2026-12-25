//@flags: fpreg
//! 0x004B5988 sub_main_004B5988
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_00177E80(...);
extern "C" uint sub_main_002FF220(...);
//! 0x004B5988 sub_main_004B5988
extern "C" void sub_main_004B5988(uint *param_1,int param_2,int param_3,Unk_main_vtable_005D66D0 *param_4)
{
    s8 cVar1;
    int iVar2;
    uint uVar4;
    uint uVar3;
    int iVar5;
    int iVar6;
    int *piVar7;
    uint *puVar8;
    int iVar9;
    int uVar10;
    undefined1 uVar11;
    uVar10 = 0xffffffff;
    {
        bool kHeld0 = false;
        uVar11 = kHeld0;
    }
    iVar9 = *(int *)(param_2 + param_3 * 4 + 8);
    iVar2 = *(int *)(iVar9 + 0x38) + iVar9;
    int iVar9_in = iVar9;
    iVar5 = *(int *)(iVar9_in + 0x30) + iVar9_in;
    uVar3 = sub_main_002FF220(param_4);
    for (iVar6 = 0; iVar6 < *(int *)(iVar9 + 0x34); iVar6++) {
        piVar7 = (int *)(iVar5 + iVar6 * 8);
        puVar8 = (uint *)(*piVar7 + iVar2);
        if (sub_main_00177E80(param_4,puVar8,uVar3) != 0) {
            continue;
        }
        cVar1 = *(s8 *)((char *)puVar8 + uVar3);
        if (cVar1 != 0 && cVar1 != '.') {
            continue;
        }
        uVar10 = piVar7[1] & 0xffff;
        int id = uVar10;
        if ((s32)uVar10 < (s32)0x88) {
            if ((s32)uVar10 < (s32)0x78) {
                if ((s32)uVar10 < (s32)0x70) {
                    if (!((s32)uVar10 < (s32)0x10)) {
                        uVar11 = 2;
                        uVar10 = id - 0x10;
                    } else {
                        uVar11 = 1;
                    }
                } else {
                    uVar11 = 3;
                    uVar10 = id - 0x70;
                }
            } else {
                uVar11 = 4;
                uVar10 = id - 0x78;
            }
        } else {
            uVar10 = 0xffffffff;
        }
        break;
    }
    *param_1 = uVar10;
    uint *param_1_s = param_1;
    *(undefined1 *)(param_1_s + 1) = uVar11;
}
