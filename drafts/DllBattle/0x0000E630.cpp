//! DllBattle:0x0000E630 sub_DllBattle_0000E630
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0007A520(...);
extern "C" void sub_DllBattle_0007A56C(...);
extern "C" int sub_DllBattle_0007B274(...);
extern "C" int * sub_DllBattle_000A5C4C(...);
extern "C" undefined4 sub_DllBattle_0000E630(u8 *param_1, s32 arg0, int *param_2)
{
    int iVar1;
    uint *puVar2;
    undefined4 *puVar3;
    byte abStack_20 [4];
    char acStack_1c [4];
    int kHeld1 = 1;
    iVar1 = *param_2;
    puVar3 = (undefined4 *)(param_1 + 0xf4);
    switch (iVar1) {
    case 0:
        {
            if ((*(byte *)(param_1 + 0x9f) & 0xa0) != 0) {
                *(undefined4 **)(param_1 + 0x10) = puVar3;
                *puVar3 = 0;
                *(undefined4 **)(param_1 + 0xa8) = puVar3;
                *(undefined4 *)(param_1 + 0xac) = 4;
                return kHeld1;
            }
            puVar2 = (uint *)sub_DllBattle_000A5C4C (*(undefined4 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x90), abStack_20,acStack_1c);
            if (acStack_1c[0] != '\0') {
                {
                    byte *at_3 = (byte *)(param_1 + 0x22);
                    *at_3 = *(byte *)(param_1 + 0x22) | 8;
                }
            }
            *(uint **)(param_1 + 0xa8) = puVar2;
            *(uint *)(param_1 + 0xac) = (uint)abStack_20[0] << 2;
            if ((*puVar2 & 0xf) == 9) {
                {
                    byte *at_6 = (byte *)(param_1 + 0x22);
                    *at_6 = *(byte *)(param_1 + 0x22) | 0x20;
                }
                if (*(int *)(param_1 + 200) == 0) {
                    goto LAB_0000e72c;
                }
                sub_DllBattle_0007A520((Unk_main_vtable_005DF560 *)(param_1 + 0x1f8),1,0xbd);
                sub_DllBattle_0007A56C(*(undefined4 *)(param_1 + 200),param_1 + 0x1f8);
                iVar1 = *param_2 + 1;
                *param_2 = iVar1;
                return 0;
            } else {
                if ((*puVar2 & 0xf) != 10) {
                    return 1;
                }
                *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 0x20;
                {
                    byte *at_8 = (byte *)(param_1 + 0x22);
                    *at_8 = *(byte *)(param_1 + 0x22) | 0x20;
                }
                if (*(int *)(param_1 + 200) == 0) {
                    goto LAB_0000e760;
                }
                sub_DllBattle_0007A520((Unk_main_vtable_005DF560 *)(param_1 + 0x1f8),1,0xbe);
                sub_DllBattle_0007A56C(*(undefined4 *)(param_1 + 200),param_1 + 0x1f8);
                iVar1 = *param_2 + 2;
                sub_DllBattle_0007A56C(*(undefined4 *)(param_1 + 200),param_1 + 0x1f8);
                *param_2 = iVar1;
                return 0;
            }
        }
        break;
    case 1:
        {
            iVar1 = sub_DllBattle_0007B274(*(undefined4 *)(param_1 + 200));
            if (iVar1 == 0) {
                return 0;
            }
LAB_0000e72c:
            *(undefined4 **)(param_1 + 0x10) = puVar3;
            *puVar3 = 0;
            *(undefined4 **)(param_1 + 0xa8) = puVar3;
            *(undefined4 *)(param_1 + 0xac) = 4;
            *(byte *)(param_1 + 0x9f) = *(byte *)(param_1 + 0x9f) | 0x10;
            return 1;
        }
        break;
    case 2:
        {
            iVar1 = sub_DllBattle_0007B274(*(undefined4 *)(param_1 + 200));
            if (iVar1 == 0) {
                return 0;
            }
LAB_0000e760:
            *(undefined4 **)(param_1 + 0x10) = puVar3;
            *puVar3 = 0;
            *(undefined4 **)(param_1 + 0xa8) = puVar3;
            *(undefined4 *)(param_1 + 0xac) = 4;
            return 1;
        }
        break;
    default:
        {
            return 0;
        }
        break;
    }
}

