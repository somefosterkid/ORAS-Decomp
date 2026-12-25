//@flags: fpreg
extern char data_DllField_000F9988[];
//! DllField:0x0007EC60 sub_DllField_0007EC60
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000F28(...);
extern "C" int sub_DllField_00001300(int, int);
extern "C" int sub_DllField_000026C8(...);
extern "C" void sub_DllField_0006D1EC(...);
extern "C" void sub_DllField_0007EC60(Unk_DllField_vtable_0010B094 *param_1)
{
    uint uVar4 = 0;
    int iVar6 = **(int **)(*(int *)(param_1->m_value1C + 0x60) + 0x1c) + 0x16ab8;
    undefined4 *tbl = (undefined4 *)data_DllField_000F9988;
    for (;;) {
        int iVar3 = sub_DllField_000026C8(iVar6,uVar4 & 0xff);
        if (iVar3 != 0) {
            iVar3 = sub_DllField_00000F28(iVar6,uVar4 & 0xff);
            iVar3 = sub_DllField_00001300 (*(undefined4 *)&param_1->m_70, tbl[iVar3 * 6 + 1]);
            undefined8 uVar2 = *(undefined8 *)(iVar3 + 0x28);
            undefined4 uVar7 = *(undefined4 *)(iVar3 + 0x30);
            iVar3 = sub_DllField_00001300(*(undefined4 *)&param_1->m_70,*(tbl + uVar4 * 6));
            *(int *)(iVar3 + 0x28) = (int)uVar2;
            *(int *)(iVar3 + 0x2c) = (int)((ulonglong)uVar2 >> 0x20);
            *(undefined4 *)(iVar3 + 0x30) = uVar7;
            *(byte *)(iVar3 + 0xb7) = *(byte *)(iVar3 + 0xb7) & 0xcf;
            sub_DllField_0006D1EC (param_1,*(Unk_main_vtable_005DE89C **)&param_1->m_70, (Unk_main_vtable_005DE89C *)*(tbl + uVar4 * 6),(Unk_main_vtable_005DE89C *)0x1);
        } else {
            sub_DllField_0006D1EC (param_1,*(Unk_main_vtable_005DE89C **)&param_1->m_70, *(Unk_main_vtable_005DE89C **)(tbl + uVar4 * 6), (Unk_main_vtable_005DE89C *)0x0);
        }
        uVar4 = uVar4 + 1;
        if (!((int)uVar4 < 6)) {
            break;
        }
    }
    Unk_DllField_vtable_0010B094 * param_1_in = param_1;
    byte bVar1 = param_1_in->m_80;
    if ((bVar1 != 2 && bVar1 != 3) && bVar1 != 1) {
        sub_DllField_0006D1EC (param_1_in,*(Unk_main_vtable_005DE89C **)&param_1_in->m_70, (Unk_main_vtable_005DE89C *)0xaa,(Unk_main_vtable_005DE89C *)0x0);
        return;
    }
    {
        Unk_main_vtable_005DE89C * arg2_3 = (Unk_main_vtable_005DE89C *)0x1;
        Unk_main_vtable_005DE89C * arg1_2 = (Unk_main_vtable_005DE89C *)0xaa;
        sub_DllField_0006D1EC (param_1_in,*(Unk_main_vtable_005DE89C **)&param_1_in->m_70, arg1_2,arg2_3);
    }
    return;
}
