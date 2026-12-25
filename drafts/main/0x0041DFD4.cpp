//@flags: fpreg
//! 0x0041DFD4 sub_main_0041DFD4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" s32 sub_00126174(int, int, int);
extern "C" int * _Z12sub_001235A8jPv(...);
extern "C" undefined4 *sub_main_0015EBE0(int, int);
extern "C" void sub_main_0041D620(...);
extern "C" void sub_main_0041D79C(int);
extern "C" int sub_main_0041DD0C(int, u8, int, int, int, int, int);
extern "C" void sub_main_0041E194(int);
//! 0x0041DFD4 sub_main_0041DFD4
static __forceinline void Step1(const int &param_2, int param_4) {
    if (param_4 != 0) {
                    sub_main_0041D79C(param_2);
                }
}
extern "C" int sub_main_0041DFD4(int param_1,int param_2,int param_3,int param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)
{
    int param_1_s = param_1;
    int *piVar2;
    int iVar3;
    int iVar4;
    uint uVar1;
    iVar4 = 0;
    if (*(int *)(param_1 + 4) != 0) {
        if (*(char *)(param_2 + 7) == '\x02') {
            if (param_3 != 0) {
                Step1(param_2, param_4);
                uVar1 = 0;
                while (uVar1 < *(byte *)(param_2 + 5)) {
                    iVar3 = uVar1 * 0x2c + 7;
                    if (*(char *)(*(int *)(param_2 + 8) + iVar3) != '\0') {
                        *(undefined1 *)(*(int *)(param_2 + 8) + iVar3) = 0;
                        *(char *)(param_2 + 6) = *(char *)(param_2 + 6) + -1;
                    }
                    uVar1 = uVar1 + 1 & 0xff;
                }
            }
            sub_main_0015EBE0(*(undefined4 *)(param_2 + 0xc),0x2000);
            {
                undefined4 ld0 = *(undefined4 *)(param_2 + 0xc);
                iVar3 = sub_main_0041DD0C(param_1,param_5,param_6,ld0,param_7,param_8 ,param_9);
            }
            if (iVar3 != -1) {
                *(char *)(param_2 + 4) = (char)iVar3;
                int param_2_t55 = param_2;
                *(undefined1 *)(param_2_t55 + 7) = 1;
                uVar1 = 0;
                while (uVar1 < *(byte *)(param_2 + 5)) {
                    if (*(char *)(*(int *)(param_2 + 8) + uVar1 * 0x2c + 7) != '\0') {
                        sub_main_0041D620(param_2, *(int *)(param_2 + 8) + uVar1 * 0x2c);
                    }
                    uVar1 = uVar1 + 1 & 0xff;
                }
                iVar4 = param_2;
                if (param_2 != 0) {
                    piVar2 = (int *)_Z12sub_001235A8jPv(0xc,param_5);
                    if (piVar2 != (int *)0x0) {
                        *piVar2 = 0;
                        piVar2[1] = 0;
                        piVar2[2] = 0;
                    }
                    *piVar2 = param_2;
                    if (!(*(int *)(param_1_s + 0xc) == 0)) {
                        *(int **)(*(int *)(param_1_s + 0xc) + 8) = piVar2;
                        piVar2[1] = *(int *)(param_1_s + 0xc);
                    } else {
                        *(int **)(param_1_s + 8) = piVar2;
                    }
                    *(int **)(param_1_s + 0xc) = piVar2;
                    sub_main_0041E194(param_1_s);
                }
            } else {
                sub_00126174(0, 0, 0);
            }
        } else {
            sub_00126174(0, 0, 0);
        }
    }
    return iVar4;
}

