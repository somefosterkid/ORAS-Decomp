//! DllField:0x000AE8D0 sub_DllField_000AE8D0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00003A40(...);
extern "C" int sub_DllField_00003BC0(...);
extern "C" int sub_DllField_00003C28(...);
extern "C" int sub_DllField_00004FD0(...);
extern "C" undefined4 sub_DllField_00004FD8(...);
extern "C" void sub_DllField_0007412C(int param_1,int param_2,undefined4 param_3,byte param_4);
extern "C" u8 data_DllField_000FA7D4[];

static inline u32 setRgb(u32 w, u32 c) {
    w = (w & ~0xffu) | (c & 0xFF00U);
    w = (w & ~0xff00u) | ((c << 8) & 0xff00u);
    w = (w & ~0xff0000u) | ((c << 16) & 0xff0000u);
    return w;
}

static void sub_DllField_000AE8D0_body(int param_1, u8 k0) {
    char cVar1;
    int iVar2;
    undefined4 uVar3;
    if ((*(char *)(param_1 + 0x204) == '\x01') && ((*(int *)(param_1 + 0x200) == -1 || (iVar2 = sub_DllField_00004FD0(*(undefined4 *)(param_1 + 0x1d4), *(u32 *)((u8 *)param_1 + 0x200)), iVar2 != 0)))) {
        uVar3 = sub_DllField_00004FD8(*(undefined4 *)(param_1 + 0x1d4),param_1 + 0x1e0);
        *(undefined4 *)(param_1 + 0x200) = uVar3;
        *(undefined1 *)(param_1 + 0x204) = k0;
    }
    sub_DllField_00003BC0(*(undefined4 *)(param_1 + 0x1d4));
    if ((*(int *)(param_1 + 0x200) != -1) && (iVar2 = sub_DllField_00004FD0(*(undefined4 *)(param_1 + 0x1d4), *(u32 *)((u8 *)param_1 + 0x200)), iVar2 != 0)) {
        if (*(char *)(param_1 + 0x207) == '\x01') {
            iVar2 = sub_DllField_00003A40(*(undefined4 *)(param_1 + 0x110));
            if (iVar2 == 0xff) {
                iVar2 = 0x10;
            }
            u8 kind = data_DllField_000FA7D4[iVar2 * 12 + 2];
            if (kind != 0 && kind != 4) {
                sub_DllField_0007412C(param_1,0,0x1d,1);
            }
        }
        cVar1 = *(char *)(param_1 + 0x206);
        iVar2 = sub_DllField_00003C28(*(undefined4 *)(param_1 + 0x98),0x1d);
        u32 w = *(u32 *)(iVar2 + 0x14);
        u32 c = (cVar1 == 0) ? 0xffu : (u32)k0;
        w = setRgb(w, c);
        *(u32 *)(iVar2 + 0x14) = w;
        *(undefined4 *)(param_1 + 0x200) = 0xffffffff;
        {
            undefined1 *at_4 = (undefined1 *)(param_1 + 0x205);
            *at_4 = 1;
        }
    }
    return;
}

extern "C" void sub_DllField_000AE8D0(int param_1) {
    sub_DllField_000AE8D0_body(param_1, 0);
}
