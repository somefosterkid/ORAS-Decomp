//! DllBox:0x0001C260 sub_DllBox_0001C260
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllBox_00000848(void);
extern "C" int sub_DllBox_00000850(void);
extern "C" int sub_DllBox_00000858(int);
extern "C" int sub_DllBox_00000860(int);
extern "C" int sub_DllBox_00000868(int);
extern "C" int sub_DllBox_00000870(int);
extern "C" int sub_DllBox_00000878(int);
extern "C" int sub_DllBox_00000880(int);
static undefined4 sub_DllBox_0001C260_body(u8 *param_1, s32 k0) {
    int iVar1;
    s32 ret;
    if (*(int *)(param_1 + 4) == 0) {
        ret = 1;
    } else {
        {
            if (*(int *)(param_1 + 0x18) != 0) {
                iVar1 = sub_DllBox_00000848();
                if (iVar1 == 0) {
                    return iVar1;
                }
                if (*(int **)(param_1 + 0x18) != (int *)0x0) {
                    (**(code **)(**(int **)(param_1 + 0x18) + 4))(*(int **)(param_1 + 0x18));
                    *(undefined4 *)(param_1 + 0x18) = 0;
                }
            }
            if (*(int *)(param_1 + 0x14) != 0) {
                iVar1 = sub_DllBox_00000850();
                if (iVar1 == 0) {
                    return iVar1;
                }
                if (*(int **)(param_1 + 0x14) != (int *)0x0) {
                    (**(code **)(**(int **)(param_1 + 0x14) + 4))(*(int **)(param_1 + 0x14));
                    *(undefined4 *)(param_1 + 0x14) = 0;
                }
            }
            if (*(int *)(param_1 + 0x2c) != 0) {
                _ZdlPv();
                *(undefined4 *)(param_1 + 0x2c) = 0;
            }
            if (*(int **)(param_1 + 0xe40) != (int *)0x0) {
                (**(code **)(**(int **)(param_1 + 0xe40) + 0x18))(*(int **)(param_1 + 0xe40));
            }
            sub_DllBox_00000858(*(undefined4 *)(param_1 + 0x34));
            if (*(int **)(param_1 + 0x34) != (int *)0x0) {
                (**(code **)(**(int **)(param_1 + 0x34) + 4))(*(int **)(param_1 + 0x34));
            }
            sub_DllBox_00000860(*(undefined4 *)(param_1 + 4));
            sub_DllBox_00000868(*(undefined4 *)(param_1 + 4));
            sub_DllBox_00000870(*(undefined4 *)(param_1 + 4));
            sub_DllBox_00000878(*(undefined4 *)(param_1 + 4));
            sub_DllBox_00000880(*(undefined4 *)(param_1 + 4));
            if (*(int **)(param_1 + 4) != (int *)0x0) {
                (**(code **)(**(int **)(param_1 + 4) + 4))(*(int **)(param_1 + 4));
            }
            *(undefined4 *)(param_1 + 4) = 0;
        }
        ret = 1;
    }
    return ret;
}

extern "C" undefined4 sub_DllBox_0001C260(u8 *param_1) {
    return sub_DllBox_0001C260_body(param_1, 0);
}

