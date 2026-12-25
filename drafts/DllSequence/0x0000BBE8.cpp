//! DllSequence:0x0000BBE8 sub_DllSequence_0000BBE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSequence_000007F8(int, int, int);
extern "C" int sub_DllSequence_00000810(int);
extern "C" int sub_DllSequence_00000818(int, int, int, int);
extern "C" int sub_DllSequence_00000820(...);
static __forceinline int M98(int p, int i) { int o = 0x98; return *(int *)(p + (o + i * 0x10)); }
static __forceinline int M9C(int p, int i) { int o = 0x9c; return *(int *)(p + (o + i * 0x10)); }
//! DllSequence:0x0000BBE8 sub_DllSequence_0000BBE8
extern "C" void sub_DllSequence_0000BBE8(u8 *param_1)
{
    int iVar1;
    s32 iVar2;
    if (*(char *)(param_1 + 0x40) == '\0') {
        sub_DllSequence_00000810(*(undefined4 *)(param_1 + 0x44));
        if (*(int *)(param_1 + 0x3c) != 0) {
            iVar1 = *(int *)(param_1 + 0xc);
            iVar2 = 0;
            for (;;) {
                if (M98(iVar1, iVar2) == *(int *)(param_1 + 0x18)) {
                    sub_DllSequence_00000818 (*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(iVar1 + 0xc), *(undefined4 *)(iVar1 + 0x6c),M9C(iVar1, iVar2));
                    break;
                }
                iVar2 = iVar2 + 1;
                if (iVar2 >= 6) {
                    sub_DllSequence_00000818 (*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(iVar1 + 0xc), *(undefined4 *)(iVar1 + 0x6c),0x20000);
                    break;
                }
            }
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x20);
        if (iVar1 != 0) {
            *(uint *)(iVar1 + 0x140) = *(uint *)(iVar1 + 0x140) | 0x10;
        }
        sub_DllSequence_000007F8(*(undefined4 *)(param_1 + 0x44),0,1);
        if (*(int *)(param_1 + 0x38) == -1) {
            *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x20);
        }
        sub_DllSequence_00000820 (*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(*(int *)(param_1 + 0xc) + 0xc), *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x24),*(undefined4 *)(param_1 + 0x38), 0xffffffff,0);
        return;
    }
    return;
}

