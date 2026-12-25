//@flags: fpreg
//! DllUSR113:0x00000E54 sub_DllUSR113_00000E54
#include "types.h"
#include <string.h>

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSR113_000001D8(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSR113_000001F0(f32 *, int, int);
extern "C" u8 sub_DllUSR113_00000E54(u8 *param_1,int param_2)
{
    f32 fStack_48[8];
    f32 fStack_28[8];
    if (param_2 < 0) {
        sub_DllUSR113_000001D8(0, 0, 0);
        return 1;
    }
    f32 *fStack_28_at = fStack_28;
    sub_DllUSR113_000001F0(fStack_28_at,*(undefined4 *)(param_1 + 0x14),0x20);
    memcpy(fStack_48, fStack_28_at, 0x20);
    return ((u8 *)fStack_48)[param_2];
}
