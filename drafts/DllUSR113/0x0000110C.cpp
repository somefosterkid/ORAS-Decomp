//@flags: fpregO2
//! DllUSR113:0x0000110C sub_DllUSR113_0000110C
#include "types.h"
#include "DllUSR113/Unk_DllUSR113_vtable_00002060.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSR113_000001D8(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSR113_000001F0(...);
extern "C" char sub_DllUSR113_00000E54(Unk_DllUSR113_vtable_00002060 *, int);
extern "C" void sub_DllUSR113_0000110C(Unk_DllUSR113_vtable_00002060 *param_1,int param_2)
{
    Unk_DllUSR113_SpotStates a;
    Unk_DllUSR113_SpotStates b;
    Unk_DllUSR113_SpotStates c;
    if (param_2 >= 0) {
        {
            Unk_DllUSR113_SpotStates *a_at = &a;
            sub_DllUSR113_000001F0(a_at, param_1->m_14, 0x20);
            b = a;
        }
        if (sub_DllUSR113_00000E54(param_1, param_2) == 2) {
            Unk_DllUSR113_SpotStates *c_at = &c;
            int h1 = param_2;
            s32 h2 = 0x20;
            s32 h4 = 1;
            b.m_state[h1] = 3;
            Unk_DllUSR113_SpotStates * h5 = param_1->m_14;
            a = b;
            sub_DllUSR113_000001F0(h5, c_at, h2, 0);
            return;
        }
    }
    u16 h3 = 0;
    sub_DllUSR113_000001D8(0, (s16)h3, 0);
    return;
}
