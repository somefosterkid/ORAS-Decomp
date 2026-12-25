//@flags: fpreg
//! DllKawaigariArrange:0x00004A14 sub_DllKawaigariArrange_00004A14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllKawaigariArrange_00000300(...);
extern "C" int sub_DllKawaigariArrange_00000318(...);
extern "C" undefined4 sub_DllKawaigariArrange_00000320(...);
extern "C" int sub_DllKawaigariArrange_00000328(...);
extern "C" int sub_DllKawaigariArrange_00000380(u32 a, u32 b, u32 c);
extern "C" int sub_DllKawaigariArrange_000049A4(...);
//! DllKawaigariArrange:0x00004A14 sub_DllKawaigariArrange_00004A14
extern "C" undefined4 sub_DllKawaigariArrange_00004A14(u8 *param_1,uint param_2,int param_3)
{
    int param_3_c = param_3;
    int *piVar2;
    int iVar3;
    undefined4 uVar4;
    int iVar5;
    uint uVar7;
    undefined4 uVar6;
    u8 *iVar9;
    uint uVar8;
    undefined4 uVar10;
    bool bVar11;
    piVar2 = *(int **)(param_1 + 0x2c);
    const s32 kept1 = 0;
    if (param_3_c == 0) {
        iVar3 = *piVar2 + -1;
        if (iVar3 < 0) {
            iVar3 = 2;
        }
    } else if (param_3_c == 1) {
        iVar3 = *piVar2;
    } else if (param_3_c == 2) {
        iVar3 = *piVar2 + 1;
        if (iVar3 >= 3) {
            iVar3 = kept1;
        }
    } else {
        sub_DllKawaigariArrange_00000380(kept1, kept1, kept1);
        iVar3 = kept1;
    }
    iVar9 = param_1 + iVar3 * 4;
    uVar4 = *(undefined4 *)(iVar9 + 0x14);
    const int &k0 = kept1;
    iVar3 = sub_DllKawaigariArrange_000049A4(*(undefined4 *)(param_1 + 0x2c),param_3_c);
    uVar7 = k0;
    iVar5 = k0;
    for (;;) {
        bVar11 = *(char *)(param_1 + iVar5 + 0x116) == '\0';
        if (!bVar11) {
            uVar7 = uVar7 + 1;
        }
        if ((bVar11 || uVar7 >= param_2) && (!bVar11 && uVar7 != param_2)) {
            goto LAB_00004aa8;
        }
        iVar5 = iVar5 + 1;
        if (!(iVar5 < 0xe)) {
            break;
        }
    }
    iVar5 = k0;
LAB_00004aa8:
    uVar10 = 1;
    uVar8 = (uint)*(byte *)(iVar5 + param_1 + 0x116);
    uint uVar1;
    for (uVar7 = 0; (int)uVar7 < (int)uVar8; uVar7 = uVar7 + 1) {
        iVar5 = sub_DllKawaigariArrange_00000318(uVar4,uVar7);
        if (iVar5 == 0) {
            uVar10 = kept1;
        } else {
            uVar1 = 1 << (uVar7 & 0xff);
            if ((*(uint *)(iVar9 + 0x20) & uVar1) == 0) {
                uVar6 = sub_DllKawaigariArrange_00000300(*(undefined4 *)(param_1 + 4), kept1);
                uVar6 = sub_DllKawaigariArrange_00000320(uVar6,*(undefined4 *)(iVar3 + uVar7 * 8));
                sub_DllKawaigariArrange_00000328(uVar4,uVar7,uVar6,kept1,kept1);
                *(uint *)(iVar9 + 0x20) = *(uint *)(iVar9 + 0x20) | uVar1;
            }
        }
    }
    return uVar10;
}

