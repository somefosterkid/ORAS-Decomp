//@flags: O2
//! 0x003A67EC sub_main_003A67EC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

static __forceinline void Set(u32 x, u8 *obj, u32 y)
{
  { u32 *at_0 = (u32 *)(obj + 0xd8); *at_0 = x; }
  *(u32 *)(obj + 0xdc) = y;
}

//! 0x003A67EC sub_main_003A67EC
static __forceinline void Piece1(int *param_1, u32 *v) { Set(v[0], *(u8 **)(param_1[1] + (uint)*(byte *)((int)param_1 + 0x25) * 0x68), v[1]); }
extern "C" void sub_main_003A67EC(int *param_1)
{
    int *param_1_c = param_1;
    u32 v[2];
    v[0] = 0xffffffff;
    v[1] = 0xffffffff;
    if ((**(code **)( * ( u8 * * ) param_1_c + 0x20))(param_1_c,&v[0],&v[1]) != 0) {
        int * param_1_in = param_1_c;
        Piece1(param_1_in, v);
    }
}
