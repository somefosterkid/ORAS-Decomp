//@flags: fpreg
//! DllField:0x000557EC sub_DllField_000557EC
#include "types.h"
#include "Unk_main_vtable_005DEE04.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000C28(void *, void *);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *);
extern "C" int sub_DllField_00001048(void);
extern "C" undefined4 sub_DllField_000010A8(undefined4, undefined4);
extern "C" int sub_DllField_00002BF8(void *, int);
static __forceinline Unk_main_vtable_005DEE04 *Create(void *heapSrc)
{
    Unk_main_vtable_005DEE04 *p = new (sub_DllField_00000C18(heapSrc)) Unk_main_vtable_005DEE04(sub_DllField_00000C18(heapSrc));
    sub_DllField_00000C28(heapSrc, p);
    return p;
}
extern "C" undefined4 sub_DllField_000557EC(undefined4 param_1,u8 *param_2)
{
    undefined4 uVar6 = *(undefined4 *)(param_2 + 4);
    int iVar3 = *(int *)(sub_DllField_00001048() + 0xc);
    void *uVar5 = *(void **)(*(int *)(*(int *)(iVar3 + 0x48) + 0x60) + 0x18);
    Unk_main_vtable_005DEE04 *ev = Create(uVar5);
    sub_DllField_00002BF8(ev, sub_DllField_000010A8(*(undefined4 *)(*(int *)(iVar3 + 0x1c) + 0x14), uVar6));
    return 0;
}
