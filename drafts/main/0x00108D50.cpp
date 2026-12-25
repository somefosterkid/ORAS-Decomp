//@flags: fpreg
//! 0x00108D50 sub_main_00108D50
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0010EC40(void);
extern "C" undefined8 sub_main_001159D0(...);
extern "C" undefined8 sub_main_00115B40(...);
extern "C" ulonglong sub_main_00115C4C(void);
extern "C" undefined8 sub_main_001176DC(int);
extern "C" undefined8 sub_main_00108D50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)
{
    undefined4 uVar1;
    int iVar2;
    undefined4 xo_r1;
    undefined4 xo_r1_00;
    ulonglong xo_r1_01_64;
    undefined4 xo_r1_02;
    char cVar3;
    undefined8 uVar4;
    uint uStack_10;
    uStack_10 = param_4;
    switch(*(undefined1 *)(param_1 + 0x81)) {
        case 0:
        case 2:
        case 3:
        break;
        case 1:
        uVar4 = sub_main_00115B40(param_1[1],&uStack_10);
        param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
        cVar3 = (int)uVar4 == 0;
        if (!(bool)cVar3) {
            *(undefined1 *)(param_1 + 0x81) = 0;
            if ((char)uStack_10 == '\0') {
                sub_main_001176DC(*param_1);
                sub_main_0010EC40();
                param_2 = xo_r1_00;
            }
            else {
                sub_main_00115C4C();
                cVar3 = '\x06';
                param_2 = xo_r1;
            }
        }
        if (cVar3 == '\x01') {
            uVar1 = 0;
            goto code_r0x00108d34;
        }
        break;
        case 4:
        uVar4 = sub_main_001159D0(param_1[1],&uStack_10);
        param_2 = (undefined4)((ulonglong)uVar4 >> 0x20);
        uVar1 = 0;
        if ((int)uVar4 == 0) {
            return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(uVar1));
        }
        *(undefined1 *)(param_1 + 0x81) = 0;
        iVar2 = 0;
        if ((uStack_10 & 0xff) != 0) {
            iVar2 = 6;
        }
        if (iVar2 == 0) {
            sub_main_001176DC(*param_1);
            sub_main_0010EC40();
            param_2 = xo_r1_02;
        }
        else {
            xo_r1_01_64 = sub_main_00115C4C();
            param_2 = (u32)(xo_r1_01_64 >> 32);
        }
        break;
        default:
        return 1;
    }
    uVar1 = 1;
code_r0x00108d34:
    return ((ulonglong)(param_2) << 32 | (ulonglong)(u32)(uVar1));
}

