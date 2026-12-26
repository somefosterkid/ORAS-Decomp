//@flags: fpreg
//! 0x00457930 sub_main_00457930
#include "types.h"
#include "Unk_main_cls_003989B0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003989B0(...);
extern "C" int sub_main_004CD168(...);
//! 0x00457930 sub_main_00457930
extern "C" void sub_main_00457930(u8 *param_1,ushort param_2)
{
    int iVar1;
    int index;
    Unk_main_cls_003989B0 *pUVar3;
    int iVar4;
    int *piVar5;
    if (*(int *)(param_1 + 0x8c) == 0 || *(char *)(*(int *)(param_1 + 0x8c) + 0x18) != '\x06') {
        return;
    } else if (*(char *)(param_1 + 2) == '\0') {
        pUVar3 = *(Unk_main_cls_003989B0 **)(param_1 + 0x10);
        iVar1 = sub_main_004CD168(pUVar3);
        iVar4 = 0;
        if (0 < iVar1) {
            do {
                sub_main_003989B0(pUVar3,iVar4,param_2);
                iVar4 = iVar4 + 1;
            } while (iVar4 < iVar1);
        }
    } else {
        if (*(char *)(param_1 + 2) != '\x01') {
            return;
        } else {
            piVar5 = *(int **)(param_1 + 0x10);
        }
        iVar1 = (**(code **)(*piVar5 + 0x6c))(piVar5);
        iVar4 = 0;
        if (0 >= iVar1) {
            return;
        }
        do {
            pUVar3 = (Unk_main_cls_003989B0 *)(**(code **)(*piVar5 + 0x70))(piVar5,(int)(short)iVar4);
            if (pUVar3 != (Unk_main_cls_003989B0 *)0x0) {
                int iVar2 = sub_main_004CD168();
                index = 0;
                if (0 < iVar2) {
                    do {
                        sub_main_003989B0(pUVar3,index,param_2);
                        index = index + 1;
                    } while (iVar2 > index);
                }
            }
            iVar4 = iVar4 + 1;
        } while (iVar4 < iVar1);
    }
}

