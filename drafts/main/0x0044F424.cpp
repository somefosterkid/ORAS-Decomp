//@flags: fpregO2
//! 0x0044F424 sub_main_0044F424
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_0012BB4C(...);
extern "C" void sub_main_00139DA4(...);
extern u8 data_005F4F88[];
extern u8 data_00630F2C[];
//! 0x0044F424 sub_main_0044F424
static __forceinline void Alloc(u8 *slot, undefined4 heap, undefined4 size) {
    if (*(int *)(slot) != 0) {
        sub_main_00139DA4();
        *(int *)(slot) = 0;
    }
    *(int *)(slot + 4) = 0;
    *(int *)(slot + 8) = 0;
    *(int *)(slot) = sub_main_0012BB4C(heap, size, 0x20);
    *(int *)(slot + 4) = 0;
    *(int *)(slot + 8) = 0;
}
static __forceinline void Open(u8 *item, undefined4 heap) { Alloc(item + 0x54, heap, 1000); Alloc(item + 0x60, heap, 0x9C40); }
extern "C" void sub_main_0044F424(uint param_1, undefined4 param_2)
{
    undefined4 heap = param_2;
    uint param_1_c = param_1;
    uint uVar5 = 0;
    if (0xc < *(int *)(data_005F4F88 + 0xc) + param_1_c) {
        param_1_c = 0xc - *(int *)(data_005F4F88 + 0xc);
    }
    if (param_1_c != 0) {
        while (uVar5 < param_1_c) {
            u8 *iVar4 = *(u8 **)(data_00630F2C + (*(int *)(data_005F4F88 + 0xc) + uVar5) * 4);
            if (*(char *)(iVar4 + 0x18) == '\0') {
                
                Open(iVar4, heap);
                *(undefined1 *)(iVar4 + 0x18) = 1;
                *(undefined1 *)(iVar4 + 0x6d) = 0;
                *(undefined1 *)(iVar4 + 0x6c) = 0;
            }
            uVar5 = uVar5 + 1;
        }
    }
    *(uint *)(data_005F4F88 + 0xc) = *(int *)(data_005F4F88 + 0xc) + param_1_c;
    return;
}

