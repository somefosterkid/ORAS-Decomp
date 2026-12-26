//@flags: fpreg
//! DllDendouPC:0x00001A6C sub_DllDendouPC_00001A6C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllDendouPC_00000328(int, int, int);

// packed 8-byte head of the entry at +0x18 (bit layout read from the game's inserts)
struct DendouPackedHead {
  u32 a : 16;
  u32 b : 8;
  u32 c : 8;
  u32 d : 8;
  u32 e : 8;
  u32 f : 16;
};

extern "C" void sub_DllDendouPC_00001A6C(u8 *param_1,ushort *param_2)
{
    int iVar1;
    int iVar3;
    DendouPackedHead h;
    if (*param_2 != 0) {
        uint uVar2 = *(uint *)(param_2 + 10);
        f32 fVal = *(f32 *)(param_2 + 6);
        u8 * held1 = *(u8 **)(param_1 + 0x8c);
        u8 *dst = held1 + 0x18;
        h.a = *param_2;
        h.b = (uVar2 << 27) >> 27;
        h.c = (uVar2 & 0x7f) >> 5;
        h.d = (uVar2 & 0x4000) >> 0xe;
        h.e = 0;
        *(DendouPackedHead *)dst = h;
        u8 * dst_in = dst;
        *(f32 *)(dst + 8) = fVal;
        *(undefined1 *)(dst + 0x11) = 0;
        *(undefined1 *)(dst_in + 0x13) = 1;
    }
    *(undefined1 *)(param_1 + 0xbc) = 0;
    *(undefined1 *)(param_1 + 0xbd) = 0;
    iVar3 = *(int *)(param_1 + 0x8c);
    iVar1 = *(int *)(iVar3 + 0x24);
    if (iVar1 != 0) {
        sub_DllDendouPC_00000328(iVar1,1,1);
    }
    *(undefined1 *)(iVar3 + 0x28) = 1;
    return;
}
