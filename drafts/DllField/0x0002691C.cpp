//@flags: fpreg
//! DllField:0x0002691C sub_DllField_0002691C
#include "types.h"
#include "InlineCopy.h"
#include "DllField/Unk_000E5E60.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllField_001420F4[];
extern u8 data_DllField_001420DC[];
extern "C" bool sub_DllField_000E5E60(...);
extern u32 data_DllField_000F39E0[][7];
extern "C" undefined4 sub_DllField_0002691C(u8 *param_1,u8 *param_2)
{
    u8 * param_2_l = param_2;
    u8 * param_1_l = param_1;
    bool bVar2;
    uint uVar3;
    int *piVar4;
    code *pcVar5;
    if (!(bVar2 = sub_DllField_000E5E60(*(Unk_000E5E60 **)(param_2_l + 0x48)))) {
        return 0;
    }
    if (*(int *)(param_1_l + 0x18) != 0) {
        if (*(int *)(param_1_l + 0x18) == 1) {
            return 1;
        }
        return 0;
    }
    u8 * param_2_c = param_2_l;
    u8 *param_1_s2 = param_1_l;
    uVar3 = (uint)*(byte *)(param_1_s2 + 0x20);
    if ((s16)uVar3 == 8) {
        uVar3 = 2;
        goto LAB_0002698c;
    }
    if (uVar3 == 9) {
LAB_00026978:
        uVar3 = 5;
    } else {
        if (2 < uVar3 - 0xc) {
            if (uVar3 - 0xf <= 0x31) {
                undefined1 const &c0 = 1;
                u8 * h4 = param_1_s2;
                u8 * h3 = param_1_l;
                *(undefined1 *)(h4 + 0x23) = c0;
                {
                    u8 *sb0 = param_1_l + 0x24;
                    uint idx = (uVar3 - 0xf) & 0xff;
                    CopyBlockTo<u32, 7>((u32 *) &*(undefined4 *)(param_1_l + 0x24), data_DllField_000F39E0[idx]);
                    if (*(char *)(sb0 + 0x1A) == -1) {
                        *(undefined1 *)(h3 + 0x23) = 0;
                    }
                }
                if (uVar3 < 0x36) {
                    uVar3 = 3;
                    goto LAB_0002698c;
                }
                goto LAB_00026978;
            }
            if (uVar3 <= 0x40) {
                goto LAB_0002698c;
            }
        }
        uVar3 = 1;
    }
LAB_0002698c:
    pcVar5 = (code *)(data_DllField_001420F4 + (uVar3 * 8));
    uVar3 = *(uint *)(uVar3 * 8 + (data_DllField_001420F4 + 0x4));
    if ((uVar3 & 1) == 0) {
        pcVar5 = *(code **)pcVar5;
    }
    uint h8 = uVar3;
    u32 h2 = (int)h8 >> 1;
    piVar4 = (int *)(param_1_l + (h2));
    if ((uVar3 << 31) != 0) {
        int * h5 = (int *)pcVar5;
        int * h0 = piVar4;
        int h7 = *h5;
        u32 h6 = *h0;
        pcVar5 = *(code **)(h6 + h7);
    }
    (*pcVar5)(piVar4,param_2_c);
    {
        int *at_2 = (int *)(param_1_l + 0x18);
        u32 h1 = *(int *)(param_1_l + 0x18);
        *at_2 = h1 + 1;
    }
    return 0x21;
}
