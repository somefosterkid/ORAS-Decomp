//! DllField:0x00051078 sub_DllField_00051078
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00000278(...);
extern "C" int sub_DllField_00000330(...);
extern "C" int sub_DllField_00001048(...);
extern "C" int * sub_DllField_000010A8(...);
extern "C" int * sub_DllField_00002478(...);
extern "C" int * sub_DllField_000027A0(...);
extern "C" undefined4 sub_DllField_00002860(...);
extern int data_00003994;
extern int data_0002F798;
static inline undefined4 Part_sub_DllField_00051078(bool bVar1, undefined4 uVar3, int *piVar6_in) {
    if (piVar6_in != (int *)0x0) {
        uVar3 = (s8)sub_DllField_00002860();
        if (!bVar1) {
            return uVar3;
        }
        (**(code **)(*piVar6_in + 8))(piVar6_in);
        return uVar3;
    }
    {
        sub_DllField_00000330(0,0,0);
        return 0;
    }
}
extern "C" undefined4 sub_DllField_00051078(undefined4 param_1,u8 *param_2) {
    u8 * h7 = param_2;
    bool bVar1;
    int iVar2;
    undefined4 uVar3;
    uint uVar4;
    uint uVar5;
    int h0;
    u8 * h2 = h7 + 8;
    int *piVar6;
    int *piVar6_in;
    uVar5 = *(uint *)(param_2 + 4);
    uVar4 = *(uint *)(h2);
    iVar2 = sub_DllField_00001048();
    iVar2 = *(int *)(iVar2 + 0xc);
    piVar6 = *(int **)(iVar2 + 0x1c);
    uVar3 = sub_DllField_00000278(8);
    bVar1 = false;
    if (uVar5 != 0xfe || uVar4 < 6) {
        s32 h4 = 6;
        if (uVar5 != 0xfe) {
            bVar1 = true;
            h0 = *piVar6;
            if (uVar5 != 0xff || (u8)uVar4 < h4) {
                if (uVar5 != 0xff) {
                    u8 h3 = (s8)*piVar6;
                    param_2 = (u8 *)&data_0002F798 + (u8)h3;
                    if (!(uVar5 < 0x1f) || uVar4 >= 0x1e) {
                        sub_DllField_00000330(0, 0, 0);
                        sub_DllField_00000330(0,0,0);
                        return 0;
                    }
                    piVar6 = (int *)sub_DllField_00002478(param_2,uVar5,uVar4,uVar3);
                } else {
                    piVar6 = (int *)sub_DllField_000027A0((u8 *)&data_00003994 + h0,uVar4,uVar3);
                }
            } else {
                sub_DllField_00000330(0, 0, 0);
                sub_DllField_00000330(0,0,0);
                return 0;
            }
        } else {
            u32 h5 = *(int *)(iVar2 + 0x1c) + 0x14;
            u32 h6 = h5;
            piVar6 = (int *)sub_DllField_000010A8(*(undefined4 *)(h6),uVar4);
        }
    } else {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00000330(0,0,0);
        return 0;
    }
    piVar6_in = piVar6;
    return Part_sub_DllField_00051078(bVar1, uVar3, piVar6_in);
}

