//@flags: fpreg
//! DllBattle:0x00078580 sub_DllBattle_00078580
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00063DCC(...);
extern "C" int sub_DllBattle_0007A934(...);
extern u8 data_00109364[];
template <class P> static inline int ihvc_0xdc(P p) { return (**(code **)(*p + 0xdc))(p); }
template <class P> static inline int ihvc_0x18(P p) { return (**(code **)(*p + 0x18))(p); }
extern "C" undefined4 sub_DllBattle_00078580(u8 *param_1) {
    u8 *param_1_s = param_1;
    int *piVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    if ((*(int *)(data_00109364 + 100)) != 0x1077U) {
        (*(int *)(data_00109364 + 100)) = 0x1077U;
    }
    bool kHeld1 = true;
    switch ((*(int *)(param_1 + 0x6bc))) {
    case 0:
        {
            iVar6 = *(int *)(param_1_s + 400);
            iVar5 = 0;
            do {
                if ((iVar4 = *(int *)(iVar6 + iVar5 * 4 + 0x8e4)) != 0) {
                    int kHeld28 = 0x28;
                    int iVar1 = sub_DllBattle_0007A934(*(undefined4 *)(iVar4 + 0xc),0xd);
                    sub_DllBattle_0007A934(*(undefined4 *)(iVar4 + 0xc),0xe);
                    int iVar2 = ihvc_0xdc(*(int **)(iVar4 + 4));
                    if ((iVar2 == 0) && ((*(int *)(iVar4 + 0x40)) != iVar1)) {
                        iVar2 = sub_DllBattle_00063DCC(*(undefined4 *)(iVar4 + 0xc));
                        if ((iVar2 == 0) || ((*(int *)(iVar4 + 0x3c)) != 0)) {
                            *(undefined1 *)(iVar4 + 0x35) = 0;
                        }
                        *(undefined1 *)(iVar4 + 0x50) = kHeld1;
                        (*(int *)(iVar4 + 0x40)) = iVar1;
                        *(undefined4 *)(iVar4 + 0x48) = kHeld28;
                        *(undefined4 *)(iVar4 + 0x4c) = 5;
                    }
                }
                iVar5 = iVar5 + 1;
            } while (iVar5 < 6);
            { undefined4 *at_4 = (undefined4 *)(param_1_s + 0x6bc); *at_4 = 10; }
        }
        break;
    case 10:
        {
            iVar6 = *(int *)(param_1_s + 400);
            iVar5 = 0;
            while ((piVar3 = *(int **)(iVar6 + iVar5 * 4 + 0x8e4), piVar3 == (int *)0x0 || (iVar4 = ihvc_0x18(piVar3), iVar4 == 0))) {
                iVar5 = iVar5 + 1;
                if (6 <= iVar5) {
                    return 1;
                }
            }
        }
        break;
    }
    return 0;
}
