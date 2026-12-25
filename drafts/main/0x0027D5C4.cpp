//! 0x0027D5C4 sub_main_0027D5C4
#include "types.h"
#include "Unk_main_vtable_005D8B6C.h"
#include "Unk_AllocHeader.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_005D8B6C[];
extern "C" undefined4 sub_main_0018B760(...);
extern "C" void sub_main_0030182C(void *block);
extern "C" undefined4 * sub_main_0027D5C4(undefined4 *param_1) {
    u32 uVar1;
    uint *puVar2;
    uint uVar3;
    int iVar4;
    uint uVar5;
    *param_1 = ((int)data_005D8B6C);
    while (true) {
        puVar2 = (uint *)param_1[3];
        if ((uint *)param_1[2] == puVar2) {
            break;
        }
        uVar1 = *(uint *)param_1[2];
        sub_main_0018B760(param_1,(uVar1 & 0xff) >> 4,uVar1 & 0xf);
    }
    uVar1 = param_1[2];
    uVar5 = param_1[3];
    if (uVar1 < uVar5) {
        puVar2 = (uint *)(uVar5 - uVar1);
    }
    if (uVar1 < uVar5) {
        puVar2 = (uint *)((int)puVar2 << 0x1c);
    }
    if (uVar1 < uVar5) {
        uVar3 = (uint)puVar2 >> 0x1f;
    } else {
        uVar3 = 0;
    }
    iVar4 = uVar3 + 1;
    if (iVar4 < ((int)(uVar5 - uVar1) >> 3) + 1) {
        do {
            iVar4 = iVar4 + 2;
        } while (iVar4 < ((int)(uVar5 - uVar1) >> 3) + 1);
    }
    if (uVar1 != 0) {
        Unk_AllocHeader *header = (Unk_AllocHeader *)(void *)(uVar1 - 8);
        if (*(code **)(uVar1 - 8) == (code *)0x0) {
            sub_main_0030182C(header);
        } else {
            (**(code **)(uVar1 - 8))();
        }
    }
    return param_1;
}

