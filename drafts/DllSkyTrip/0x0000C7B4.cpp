//! DllSkyTrip:0x0000C7B4 sub_DllSkyTrip_0000C7B4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" void sub_DllSkyTrip_0000C7B4(undefined4 *param_1,u8 *param_2,int param_3)
{
    u8 *out;
    undefined4 * param_1_l = param_1;
    u8 *tbl = *(u8 **)(param_2 + 0x24);
    s32 rhs = *(int *)(tbl + 0x14);
    u8 *base = tbl + rhs;
    uint count = *(uint *)(tbl + 8);
    {
        uint i;
        for (i = 0; i < count; i++) {
            u8 *entry = base + i * 0x34;
            if (*(int *)entry != param_3) {
                continue;
            }
            out = (u8 *)param_1_l;
            int v = *(int *)(entry + 0x1c);
            out[0] = (u8)((uint)v >> 0x10);
            out[1] = (u8)((uint)v >> 8);
            out[2] = (u8)v;
            out[3] = (u8)((uint)v >> 0x18);
            return;
        }
    }
    *param_1_l = 0xffffffff;
}
