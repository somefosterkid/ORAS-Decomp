//@flags: fpreg
//! 0x003B62D0 sub_main_003B62D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_004D3078(...);
extern "C" uint sub_0014EA9C(uint, uint, uint);
extern "C" uint sub_main_003B62D0(u8 *param_1,uint param_2,uint param_3)
{
    uint h18 = param_2;
    u8 * h8 = param_1;
    uint h5 = param_3;
    uint h4 = h5;
    uint uVar4;
    uint uVar6;
    if (param_2 < 6 && h4 < 6) {
        uint uVar8 = h4;
        uVar8 = param_2 > h4 ? param_2 : h4;
        if (param_2 != h4) {
            u32 h10 = uVar8 * 4;
            u32 h1 = h18 * 4;
            undefined4 h3 = *(undefined4 *)(param_1 + h10);
            uint h14 = param_2;
            undefined4 uVar2 = *(undefined4 *)(param_1 + h14 * 4);
            int iVar7 = 4;
            undefined4 * h13 = (undefined4 *)(param_1 + uVar8 * 4);
            *(undefined4 *)(param_1 + h1) = h3;
            *h13 = uVar2;
            do {
                s32 h16 = iVar7 * 4;
                int iVar3 = sub_main_004D3078(*(undefined4 *)(param_1 + h16));
                if (iVar3 != 0) {
                    u8 * h17 = param_1;
                    uVar2 = *(undefined4 *)(h17 + iVar7 * 4);
                    iVar3 = iVar7 + 1;
                    uVar6 = 6 - iVar3;
                    s32 h6 = 1;
                    int h12 = iVar3;
                    if (0 < (int)uVar6) {
                        int iVar5 = 0;
                        if (h12 < 6) {
                            s32 h19 = uVar6 & h6;
                            uVar4 = h19;
                            if (uVar4 == h6) {
                                iVar5 = h6;
                                {
                                    int h0 = h12;
                                    undefined4 *at_2 = (undefined4 *)(param_1 + h0 * 4 + -4);
                                    *at_2 = *(undefined4 *)(param_1 + h0 * 4);
                                }
                            }
                        } else {
                            uVar4 = 0;
                        }
                        for (; (int)uVar6 > (int)uVar4; uVar4 = uVar4 + 2) {
                            s32 h15 = 4;
                            u8 * h9 = param_1 + (iVar3 + iVar5) * 4;
                            *(undefined4 *)(h9 + -4) = *(undefined4 *)(param_1 + (iVar3 + iVar5) * 4);
                            iVar5 = iVar5 + 1;
                            u32 h7 = iVar3 + iVar5;
                            s32 h2 = (s16)*(undefined4 *)(param_1 + (iVar3 + iVar5) * h15);
                            *(undefined4 *)(param_1 + (h7) * 4 + -4) = h2;
                        }
                    }
                    *(undefined4 *)(param_1 + 0x14) = uVar2;
                }
                iVar7 = iVar7 + -1;
            } while (0 <= iVar7);
            uVar6 = (uint)*(byte *)(h8 + 0x19);
            if (uVar6 == param_2) {
                *(char *)(param_1 + 0x19) = (char)uVar8;
            } else if (uVar8 == (s16)uVar6) {
                u8 * h11 = param_1;
                *(char *)(h11 + 0x19) = (char)h4;
            }
            return uVar6;
        }
    }
    return sub_0014EA9C(0, 0, 0);
}

