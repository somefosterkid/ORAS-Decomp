//! DllTitle:0x000140B4 sub_DllTitle_000140B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTitle_0001269C(...);
extern "C" undefined4 sub_DllTitle_000126DC(...);
extern "C" undefined4 sub_DllTitle_000127B0(...);
extern "C" void sub_DllTitle_000140B4(u8 *param_1)
{
    u8 *param_1_c2 = param_1;
    int *piVar1;
    int iVar2;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    int aiStack_38 [2];
    undefined1 auStack_24 [8];
    undefined4 held2 = *(undefined4 *)(param_1_c2 + *(int *)(param_1_c2 + 0x550) * 4 + 0x530);
    undefined4 * held1 = *(undefined4 **)(param_1_c2 + 0x18);
    undefined4 * held1_in = held1;
    if (((0 < *(int *)(param_1_c2 + 0x48c)) && (-1 < *(int *)(param_1_c2 + 0x550))) && (sub_DllTitle_000127B0 (*held1_in, held2,aiStack_38), aiStack_38[0] != 0)) {
        undefined4 auStack_30[2];
        do {
            {
                undefined4 *uStack_3c_at = &uStack_3c;
                undefined4 ld0 = *(undefined4 *)(param_1_c2 + *(int *)(param_1_c2 + 0x550) * 4 + 0x530);
                undefined4 * v_18 = *(undefined4 **)(param_1_c2 + 0x18);
                sub_DllTitle_000126DC (*v_18, ld0,&uStack_40, uStack_3c_at,auStack_30,auStack_24);
            }
            if ((*(int *)(param_1_c2 + 0x134) | *(int *)(param_1_c2 + 0x130)) == 0) {
                {
                    s32 w0 = (s32) auStack_30[0];
                    s32 w1 = (s32) auStack_30[1];
                    *(undefined4 *)(param_1_c2 + 0x130) = w0;
                    *(undefined4 *)(param_1_c2 + 0x134) = w1;
                }
            }
            if ((*(int *)(param_1_c2 + *(int *)(param_1_c2 + 0x550) * 0x10 + 0x4b4) != 2) && (piVar1 = *(int **)(param_1_c2 + *(int *)(param_1_c2 + 0x550) * 4 + 0x490), piVar1 != (int *)0x0)) {
                if (*(char *)(param_1_c2 + 0x554) == '\0') {
                    (**(code **)(*piVar1 + 0x10))(piVar1,uStack_40,uStack_3c);
                    *(undefined1 *)(param_1_c2 + 0x554) = 1;
                }
                {
                    int c27_0 = *(int *)(param_1_c2 + 0x550);
                    piVar1 = *(int **)(param_1_c2 + c27_0 * 4 + 0x490);
                }
                (**(code **)(*piVar1 + 0x14))(piVar1,&uStack_40,&uStack_3c);
            }
            if ((iVar2 = (**(code **)(**(int **)(param_1_c2 + 0x1c8) + 8)) (*(int **)(param_1_c2 + 0x1c8),uStack_40,uStack_3c)) == 0) {
                return;
            }
            *(undefined1 *)(param_1_c2 + 0x554) = 0;
            {
                int c32_0 = *(int *)(param_1_c2 + 0x550);
                sub_DllTitle_0001269C (**(undefined4 **)(param_1_c2 + 0x18), *(undefined4 *)(param_1_c2 + c32_0 * 4 + 0x530));
            }
            aiStack_38[0] = aiStack_38[0] + -1;
        } while (aiStack_38[0] != 0);
    }
    return;
}

