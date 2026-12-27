//@flags: fpreg
//! DllField:0x000826D0 sub_DllField_000826D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern char data_DllField_000F6FF0[];
extern char data_DllField_000F6FE0[];
extern char data_DllField_000F6FD0[];
extern "C" u8 data_DllField_000F7000[];
extern "C" u8 data_DllField_000F7010[];

static __forceinline float Step1(float param_1, u8 *param_2, float param_1_s, unsigned char cVar1, int iVar2, float fVar5, float &fVar6) {
    if (cVar1 == '\x02') {
        (**(code **)(**(int **)(param_2 + 0x54) + 0xe8))(*(int **)(param_2 + 0x54),9);
        fVar5 = param_1;
        (**(code **)(**(int **)(param_2 + 0x54) + 0xd0))(*(int **)(param_2 + 0x54),9);
        fVar5 = fVar5 - param_1_s;
    } else if (cVar1 == '\x03') {
        fVar5 = *(float *)(param_2 + 0x60);
    } else if ((cVar1 == '\x01' || cVar1 == '\x04') && (fVar5 = fVar6, iVar2 = (**(code **)(**(int **)(param_2 + 0x54) + 200))(*(int **)(param_2 + 0x54),5), fVar6 = fVar5, iVar2 != 0)) {
        (**(code **)(**(int **)(param_2 + 0x54) + 0xd0))(*(int **)(param_2 + 0x54),5);
        fVar5 = param_1_s;
    }
    return fVar5;
}
extern "C" void sub_DllField_000826D0(float param_1,u8 *param_2,undefined4 param_3,undefined1 param_4,int param_5)
{
    unsigned char cVar1;
    int iVar2;
    u32 uVar3;
    uint uVar4;
    float fVar5;
    fVar5 = 0.0;
    float fVar6;
    cVar1 = *(char *)(param_2 + 0x58);
    fVar6 = 8.0;
    *(undefined1 *)(param_2 + 0x58) = param_4;
    switch ((s8)param_4) {
    default:
        return;
    case 0:
        (**(code **)(**(int **)(param_2 + 0x50) + 0x40))(*(int **)(param_2 + 0x50),1);
        (**(code **)(**(int **)(param_2 + 0x54) + 0x40))(*(int **)(param_2 + 0x54),0);
        uVar4 = 0;
        for (;;) {
            uVar3 = 0;
            for (;;) {
                if (*(uint *)(uVar3 * 4 + data_DllField_000F6FD0) == uVar4) {
                    (**(code **)(**(int **)(param_2 + 0x50) + 0x108)) (*(int **)(param_2 + 0x50),param_3,*(undefined4 *)(param_2 + uVar4 * 4),0,uVar4, 0xffffffff,0);
                    (**(code **)(**(int **)(param_2 + 0x50) + 0x100))(*(int **)(param_2 + 0x50),1,uVar4);
                    (**(code **)(**(int **)(param_2 + 0x50) + 0xd4))(*(int **)(param_2 + 0x50),uVar4);
                    break;
                }
                uVar3 = uVar3 + 1;
                if (uVar3 >= 4) {
                    (**(code **)(**(int **)(param_2 + 0x50) + 0x108)) (*(int **)(param_2 + 0x50),0,0,0,uVar4,0xffffffff,0);
                    break;
                }
            }
            uVar4 = uVar4 + 1;
            if (!(uVar4 < 0x14)) {
                return;
            }
        }
    case 1:
        if (cVar1 == '\x02') {
            (**(code **)(**(int **)(param_2 + 0x54) + 0xe8))(*(int **)(param_2 + 0x54),9);
            (**(code **)(**(int **)(param_2 + 0x54) + 0xd0))(*(int **)(param_2 + 0x54),9);
        } else if ((cVar1 == '\x04') && (iVar2 = (**(code **)(**(int **)(param_2 + 0x54) + 200))(*(int **)(param_2 + 0x54),5), iVar2 != 0)) {
            (**(code **)(**(int **)(param_2 + 0x54) + 0xd0))(*(int **)(param_2 + 0x54),5);
        }
        (**(code **)(**(int **)(param_2 + 0x50) + 0x40))(*(int **)(param_2 + 0x50),0);
        (**(code **)(**(int **)(param_2 + 0x54) + 0x40))(*(int **)(param_2 + 0x54),1);
        uVar4 = 0;
        do {
            uVar3 = 0;
            for (;;) {
                if (*(uint *)(uVar3 * 4 + data_DllField_000F6FE0) == uVar4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),param_3,*(undefined4 *)(param_2 + uVar4 * 4),0,uVar4, 0xffffffff,0);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xec))(*(int **)(param_2 + 0x54),uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x100))(*(int **)(param_2 + 0x54),0,uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xd4))(*(int **)(param_2 + 0x54),uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xcc))(*(int **)(param_2 + 0x54),uVar4);
                    break;
                }
                uVar3 = uVar3 + 1;
                if (uVar3 >= 4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),0,0,0,uVar4,0xffffffff,0);
                    break;
                }
            }
            uVar4 = uVar4 + 1;
            if (0x14 <= uVar4) {
                return;
            }
        } while (true);
    case 2:
        if ((cVar1 == '\x01' || cVar1 == '\x04') && (iVar2 = (**(code **)(**(int **)(param_2 + 0x54) + 200))(*(int **)(param_2 + 0x54),5), iVar2 != 0)) {
            (**(code **)(**(int **)(param_2 + 0x54) + 0xd0))(*(int **)(param_2 + 0x54),5);
        }
        (**(code **)(**(int **)(param_2 + 0x50) + 0x40))(*(int **)(param_2 + 0x50),0);
        (**(code **)(**(int **)(param_2 + 0x54) + 0x40))(*(int **)(param_2 + 0x54),1);
        uVar4 = 0;
        do {
            uVar3 = 0;
            for (;;) {
                if (*(uint *)(uVar3 * 4 + data_DllField_000F6FF0) == uVar4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),param_3,*(undefined4 *)(param_2 + uVar4 * 4),0,uVar4, 0xffffffff,0);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x100))(*(int **)(param_2 + 0x54),0,uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xd4))(*(int **)(param_2 + 0x54),uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xcc))(*(int **)(param_2 + 0x54),uVar4);
                    break;
                }
                uVar3 = uVar3 + 1;
                if (uVar3 >= 4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),0,0,0,uVar4,0xffffffff,0);
                    break;
                }
            }
            uVar4 = uVar4 + 1;
            if (0x14 <= uVar4) {
                return;
            }
        } while (true);
    case 3:
        (**(code **)(**(int **)(param_2 + 0x50) + 0x40))(*(int **)(param_2 + 0x50),0);
        (**(code **)(**(int **)(param_2 + 0x54) + 0x40))(*(int **)(param_2 + 0x54),1);
        uVar4 = 0;
        do {
            uVar3 = 0;
            for (;;) {
                if (*(uint *)(uVar3 * 4 + data_DllField_000F7000) == uVar4) {
                    uint h1 = uVar4;
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),param_3,*(undefined4 *)(param_2 + h1 * 4),0,h1, 0xffffffff,0);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x100))(*(int **)(param_2 + 0x54),1,uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xd4))(*(int **)(param_2 + 0x54),uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xcc))(*(int **)(param_2 + 0x54),uVar4);
                    break;
                }
                uVar3 = uVar3 + 1;
                if (uVar3 >= 4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),0,0,0,uVar4,0xffffffff,0);
                    break;
                }
            }
            u32 h0 = uVar4 + 1;
            uVar4 = h0;
            if (0x14 <= uVar4) {
                return;
            }
        } while (true);
    case 4:
        fVar5 = Step1(param_1, param_2, param_1, cVar1, iVar2, fVar5, fVar6);
        if (param_5 == 2) {
            fVar5 = fVar6;
        }
        (**(code **)(**(int **)(param_2 + 0x50) + 0x40))(*(int **)(param_2 + 0x50),0);
        (**(code **)(**(int **)(param_2 + 0x54) + 0x40))(*(int **)(param_2 + 0x54),1);
        *(float *)(param_2 + 0x5c) = fVar5;
        *(undefined1 *)(param_2 + 0x59) = 0;
        uVar4 = 0;
        *(undefined1 *)(param_2 + 0x5b) = 0;
        for (;;) {
            uVar3 = 0;
            for (;;) {
                if (*(uint *)(uVar3 * 4 + data_DllField_000F7010) == uVar4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),param_3,*(undefined4 *)(param_2 + uVar4 * 4),0,uVar4, 0xffffffff,0);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x100))(*(int **)(param_2 + 0x54),0,uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xd4))(*(int **)(param_2 + 0x54),uVar4);
                    (**(code **)(**(int **)(param_2 + 0x54) + 0xcc))(*(int **)(param_2 + 0x54),uVar4);
                    break;
                }
                uVar3 = uVar3 + 1;
                if (uVar3 >= 4) {
                    (**(code **)(**(int **)(param_2 + 0x54) + 0x108)) (*(int **)(param_2 + 0x54),0,0,0,uVar4,0xffffffff,0);
                    break;
                }
            }
            uVar4 = uVar4 + 1;
            if (0x14 <= uVar4) {
                return;
            }
            if (!true) {
                return;
            }
        }
        break;
    }
}

