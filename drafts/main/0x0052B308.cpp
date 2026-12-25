//@flags: fpregO2
//! 0x0052B308 sub_main_0052B308
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * _ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" int sub_main_00108D40(...);
extern "C" int sub_main_001235A8(...);
extern "C" undefined4 sub_main_0012BB54(...);
extern undefined4 data_005DF984;
//! 0x0052B308 sub_main_0052B308
extern "C" undefined4 * sub_main_0052B308(undefined4 param_1)
{
    undefined4 uVar1;
    s32 iVar2;
    undefined4 *puVar3;
    uVar1 = sub_main_0012BB54();
    iVar2 = sub_main_001235A8(0x88,uVar1);
    if (iVar2 == 0) {
        puVar3 = (undefined4 *)0x0;
    } else {
        s32 iVar2_in = iVar2;
        uVar1 = sub_main_0012BB54(param_1);
        puVar3 = (undefined4 *)_ZN24Unk_main_vtable_005D47C0C1EPv(iVar2_in,uVar1);
        puVar3[6] = 0;
        uVar1 = ((undefined4)&data_005DF984);
        puVar3[6] = 0;
        *puVar3 = uVar1;
        *(undefined1 *)(puVar3 + 0xd) = 0;
        *(undefined1 *)((int)puVar3 + 0x35) = 0;
        *(undefined1 *)((int)puVar3 + 0x37) = 0;
        puVar3[0xe] = 0;
        puVar3[0xf] = 0;
        puVar3[0x10] = 0;
        *(undefined1 *)((int)puVar3 + 0x4d) = 0;
        *(undefined1 *)((int)puVar3 + 0x4e) = 0;
        *(undefined1 *)(puVar3 + 0x1e) = 0;
        *(undefined1 *)((int)puVar3 + 0x79) = 0;
        *(undefined1 *)((int)puVar3 + 0x7b) = 0;
        puVar3[0x1f] = 0;
        puVar3[0x20] = 0;
        puVar3[0x21] = 0;
        *(undefined2 *)(puVar3 + 7) = 0;
        *(undefined1 *)((int)puVar3 + 0x1e) = 0;
    }
    sub_main_00108D40(param_1,puVar3);
    return puVar3;
}

