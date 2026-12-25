//@flags: O2
//! DllField:0x000EA588 sub_DllField_000EA588
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(int, int, s32);
extern "C" uint sub_DllField_00001308(int);
extern "C" int sub_DllField_00004EA0(int);
//! DllField:0x000EA588 sub_DllField_000EA588
extern "C" uint sub_DllField_000EA588(u8 *param_1)
{
    param_1 = (u8 *)((u8 *)(param_1) - 0x8);
    int iVar2;
    undefined4 *puVar3;
    undefined4 uVar4;
    code *pcVar5;
    uint uVar1;
    if ((uVar1 = sub_DllField_00001308(*(undefined4 *)(param_1 + 0x24))) == 0 || uVar1 == 1) {
        return uVar1;
    }
    s32 ret;
    if (uVar1 == 2) {
        ret = 1;
    } else {
        {
            if (uVar1 != 3) {
                return 0;
            }
            iVar2 = sub_DllField_00004EA0(*(undefined4 *)(param_1 + 0x24));
            if (iVar2 == 3) {
                puVar3 = *(undefined4 **)(param_1 + 4);
                pcVar5 = *(code **)*puVar3;
                uVar4 = 0xd;
                (*pcVar5)(puVar3,uVar4);
            } else {
                if (iVar2 == 0) {
                    puVar3 = *(undefined4 **)(param_1 + 4);
                    pcVar5 = *(code **)*puVar3;
                    uVar4 = 0xe;
                    (*pcVar5)(puVar3,uVar4);
                } else {
                    if (iVar2 == 1) {
                        puVar3 = *(undefined4 **)(param_1 + 4);
                        pcVar5 = *(code **)*puVar3;
                        uVar4 = 0xf;
                    } else {
                        if (iVar2 != 2) {
                            sub_DllField_00000330(0,0, 0);
                            return 0;
                        }
                        puVar3 = *(undefined4 **)(param_1 + 4);
                        pcVar5 = *(code **)*puVar3;
                        uVar4 = 0x10;
                    }
                    (*pcVar5)(puVar3,uVar4);
                }
            }
        }
        ret = 1;
    }
    return ret;
}

