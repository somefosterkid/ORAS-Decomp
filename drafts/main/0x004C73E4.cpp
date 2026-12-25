//! 0x004C73E4 sub_main_004C73E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_004C73E4(u8 *param_1,uint param_2,uint param_3)
{
    u8 *param_1_c = param_1;
    int rec_c;
    uint param_3_l = param_3;
    uint param_2_l = param_2;
    uint param_3_c = param_3_l;
    int iVar1;
    uint uVar2;
    uint uVar3;
    {
        uint uVar4;
        int *tbl = (int *)(*(u8 **)(param_1_c + 8) + 0xc);
        iVar1 = tbl[param_2_l & 0xffff];
        {
            int tmp_ld = *(int *)(param_1_c + 0xc);
            {
                int rec_a = iVar1 + 0xc;
                uVar4 = *(uint *)(rec_a + tmp_ld);
            }
            int rec_b = iVar1 + 0x10;
            rec_c = tmp_ld + rec_b;
        }
        uVar3 = 0;
        if (((uVar4 & 1 << (param_3_c & 0xff)) != 0) && (uVar2 = 0, param_3_c > uVar2)) {
            do {
                if ((uVar4 & 1 << (uVar2 & 0xff)) != 0) {
                    uVar3 = uVar3 + 1 & 0xffff;
                }
                uVar2 = uVar2 + 1 & 0xffff;
            } while (uVar2 < param_3_c);
        }
    }
    return *(int *)(*(u8 **)(param_1_c + 4) + 0x10) + *(int *)(rec_c + uVar3 * 0xc);
}
