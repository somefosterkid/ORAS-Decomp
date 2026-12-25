//@flags: noai
//! DllSparring:0x00010760 sub_DllSparring_00010760
#include "types.h"
#include "DllSparring/Unk_DllSparring_struct_0000A920.h"
#define FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" void sub_DllSparring_0000A920(Unk_DllSparring_struct_0000A920 * arg0, s32 arg1, f32 arg_s0) {
    s32 var_r1;
    if (FIELD(((u8 *)arg0), u8 *, 0x37) == 0 || arg1 != 0) {
        if (FIELD(((u8 *)arg0), u8 *, 0x35) != 0) {
            var_r1 = (*(s32 *)&arg0->m_68);
            (*(s32 *)&arg0->m_1c) = var_r1;
        } else {
            var_r1 = FIELD((((u8 *)arg0) + (FIELD(((u8 *)arg0), s32 *, 0x58) * 4)), s32 *, 0x5C);
            (*(s32 *)&arg0->m_1c) = var_r1;
        }
        if ((*(u32 *)&arg_s0 + 0x40800000) != 0) {
            FIELD(((u8 *)arg0), f32 *, 0x18) = arg_s0;
            FIELD(((u8 *)arg0), u8 *, 0x37) = 1U;
        } else {
            FIELD(((u8 *)arg0), f32 *, 0x18) = 90.0f;
            FIELD(((u8 *)arg0), s8 *, 0x86) = 1;
            FIELD(((u8 *)arg0), s8 *, 0x85) = 0;
            return;
        }
    } else {
        return;
    }
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllSparring_00010760(u8 *param_1,uint param_2,u8 *param_3)
{
  int iVar1;
  
  sub_DllSparring_0000A920(*(Unk_DllSparring_struct_0000A920 **)(param_1 + 0x1c),1,*(float *)(param_3 + 4));
  iVar1 = *(int *)(param_1 + 0x20) + *(int *)param_3 * 4;
  *(undefined4 *)(iVar1 + 0x6e4) = *(undefined4 *)(param_3 + 4);
}

