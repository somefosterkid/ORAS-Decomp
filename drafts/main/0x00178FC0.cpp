//@flags: fpregO2
//! 0x00178FC0 sub_main_00178FC0
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178848(...);
//! 0x00178FC0 sub_main_00178FC0
extern "C" void sub_main_00178FC0(Unk_main_vtable_005D66D0 *param_1,u8 *param_2)
{
    u8 *param_2_c2 = param_2;
    u8 *param_2_c = param_2_c2;
    Unk_main_vtable_005D66D0 *param_1_c2 = param_1;
    Unk_main_vtable_005D66D0*param_1_c = param_1_c2;
    float fVar1;
    Unk_Tick_00178848 auStack_18;
    sub_main_00178848(&auStack_18);
    param_1_c->m_40 = auStack_18;
    {
        u8 * h1 = param_2_c + 0x4;
        fVar1 = *(float *)(h1 + 0x4);
        param_1_c->m_50.x = *(float *)(h1 + 0x0);
        param_1_c->m_50.y = fVar1;
        uint h0 = *(uint *)(h1 + 0x8);
        param_1_c->m_58 = h0;
    }
    return;
}

