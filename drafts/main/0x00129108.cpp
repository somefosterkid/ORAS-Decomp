//! 0x00129108 sub_main_00129108
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133248(Unk_main_vtable_005DF63C *);
extern "C" void sub_main_00139DA4(void);
extern "C" undefined4 sub_main_00145DDC(Unk_main_vtable_005DF63C *, int, int, int);
//! 0x00129108 sub_main_00129108
extern "C" void sub_main_00129108(u8 *param_1,Unk_main_vtable_005DF63C *param_2,int param_3, Unk_main_vtable_005DF63C *param_4)
{
    int iVar2;
    int iVar3;
    uint b;
    uint uVar4;
    s32 h10 = *(uint *)(param_1 + 0x24);
    b = h10;
    if (b != 0) {
        uint h16 = b;
        u32 h0 = h16 & 1;
        int k66 = 4;
        u8 * h11 = param_1;
        if (IsIndexValid(0, ((uint) (h16 & 1)))) {
            param_3 = *(int *)(h11 + 0x10);
        }
        for (uVar4 = 0; uVar4 < ((uint) (h16 & 1)); uVar4 = uVar4 + 1) {
            Unk_main_vtable_005DF63C ** h14 = (Unk_main_vtable_005DF63C **)(param_3 + uVar4 * 4);
            if (*h14 != param_2) {
                continue;
            }
            goto LAB_00128ff0;
        }
        uVar4 = ((uint) (h0));
        if (uVar4 < h16) {
            while (param_4 = *(Unk_main_vtable_005DF63C **)(*(int *)(param_1 + 0x10) + uVar4 * 4), param_4 != param_2) {
                param_3 = uVar4 * 4 + k66;
                {
                    int h3 = param_3;
                    param_4 = *(Unk_main_vtable_005DF63C **)(((int) (*(int *)(param_1 + 0x10))) + h3);
                }
                if (param_4 == param_2) {
                    uVar4 = uVar4 + 1;
                    break;
                }
                uVar4 = uVar4 + 2;
                if (h16 <= uVar4) {
                    return;
                }
            }
LAB_00128ff0:
            if ((0 <= (int)uVar4) && (h16 != 0)) {
                if (param_2 != (Unk_main_vtable_005DF63C *)0x0) {
                    sub_main_00145DDC(param_2,h16,param_3,(int)param_4);
                    sub_main_00133248(param_2);
                    u8 * h7 = param_1;
                    iVar2 = *(int *)(h7 + 0x18);
                    iVar3 = 0;
                    if (iVar2 != 0) {
                        iVar3 = *(int *)(iVar2 + uVar4 * 4);
                    }
                    uint h15 = uVar4;
                    if (iVar2 != 0 && iVar3 != 0) {
                        sub_main_00139DA4();
                        *(undefined4 *)(*(int *)(h7 + 0x18) + h15 * 4) = 0;
                    }
                }
                iVar2 = *(int *)(param_1 + 0x14);
                iVar3 = 0;
                if (iVar2 != 0) {
                    iVar3 = *(int *)(iVar2 + uVar4 * 4);
                }
                if (iVar2 != 0 && iVar3 != 0) {
                    sub_main_00139DA4();
                    s32 h4 = uVar4 * 4;
                    *(undefined4 *)(*(int *)(param_1 + 0x14) + h4) = 0;
                }
                int * h6 = (int *)(param_1 + 0x24);
                if (uVar4 < *h6 - 1U) {
                    do {
                        u8 * h8 = param_1 + 0x14;
                        s32 h5 = 0;
                        if ((iVar3 = *(int *)(h8)) != h5) {
                            s32 h9 = 4;
                            u32 h2 = iVar3 + uVar4 * 4;
                            *(undefined4 *)(iVar3 + uVar4 * h9) = *(undefined4 *)(h2 + k66);
                        }
                        iVar3 = *(int *)(param_1 + 0x18);
                        if (iVar3 != 0) {
                            undefined4 * h12 = (undefined4 *)(k66 + (iVar3 + uVar4 * 4));
                            *(undefined4 *)(iVar3 + 4 * uVar4) = *h12;
                        }
                        iVar3 = *(int *)(param_1 + 0x10);
                        if (iVar3 != 0) {
                            *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(iVar3 + uVar4 * 4 + k66);
                        }
                        uVar4 = uVar4 + 1;
                    } while (uVar4 < *(int *)(param_1 + 0x24) - 1U);
                }
                if (*(int *)(param_1 + 0x14) != 0) {
                    *(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x24) * 4 + -4) = 0;
                }
                u8 * h17 = param_1;
                int h13 = *(int *)(h17 + 0x10);
                if (h13 != 0) {
                    *(undefined4 *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x24) * 4 + -4) = 0;
                }
                if (*(int *)(param_1 + 0x18) != 0) {
                    int * h1 = (int *)(param_1 + 0x24);
                    *(undefined4 *)(*(int *)(param_1 + 0x18) + *h1 * 4 + -4) = 0;
                }
                *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
            }
        }
    }
    return;
}
