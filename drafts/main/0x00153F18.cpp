//! 0x00153F18 sub_main_00153F18
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern undefined4 data_00616D88[];
extern int data_00616DA4[];
extern u32 data_0061E3DC[];
extern "C" void sub_main_0016F290(int);
extern "C" void sub_main_00153F18(void)
{
    int iVar1;
    int *piVar2;
    undefined4 *puVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    code *pcVar7;
    puVar3 = data_00616D88;
    piVar2 = data_00616DA4;
    if (*data_00616DA4 != 0) {
        iVar4 = 0;
        iVar6 = *data_0061E3DC;
        do {
            iVar5 = *(int *)(*piVar2 + iVar4 * 4);
joined_r0x00153f10:
            iVar1 = iVar5;
            if (iVar1 != 0) {
                iVar5 = *(int *)(iVar1 + 0xc);
                if (*(int *)(iVar1 + 4) == 0) {
                    if (*(int *)(iVar1 + 8) != 0) goto code_r0x00153f3c;
                    goto LAB_00153f64;
                }
                if (*(int *)(iVar1 + 4) == 1) {
                    if (*(int *)(iVar1 + 8) != 0) {
                        if ((code *)*puVar3 == (code *)0x0) goto joined_r0x00153f10;
                        (*(code *)*puVar3)(0x10000,0x100,0);
                    }
                    pcVar7 = (code *)*puVar3;
                    if (pcVar7 != (code *)0x0) {
                        (*pcVar7)(0x10000,0x100,0,iVar1);
                    }
                }
                goto joined_r0x00153f10;
            }
            iVar4 = iVar4 + 1;
        } while (iVar4 < 0x200);
        if ((code *)*puVar3 != (code *)0x0) {
            (*(code *)*puVar3)(0x10000,0x100,0,*(undefined4 *)(*piVar2 + 0x800));
        }
        *(undefined4 *)(iVar6 + 0x5dc) = 0;
        *(undefined4 *)(iVar6 + 0x5d8) = 0;
        *piVar2 = 0;
    }
    return;
code_r0x00153f3c:
    sub_main_0016F290(iVar1);
    if ((code *)*puVar3 != (code *)0x0) {
        (*(code *)*puVar3)(0x10000,0x100,0,*(undefined4 *)(iVar1 + 8));
LAB_00153f64:
        pcVar7 = (code *)*puVar3;
        if (pcVar7 != (code *)0x0) {
            (*pcVar7)(0x10000,0x100,0,iVar1);
        }
    }
    goto joined_r0x00153f10;
}

