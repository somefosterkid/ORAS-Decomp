//! 0x004D482C sub_main_004D482C
#include "types.h"
#include "Unk_main_vtable_005DEC34.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

//! 0x004D482C sub_main_004D482C
extern "C" uint sub_main_004D482C(Unk_main_vtable_005DEC34 *param_1,uint param_2)
{
    Unk_main_vtable_005DEC34*param_1_c = param_1;
    uint base;
    uint size;
    uint start;
    uint end;
    size = param_1_c->m_1c;
    base = (uint)(int)param_1_c->m_18;
    s8* p_4c70 = &param_1_c->m_4c;
    if ((*p_4c70) == 1) {
        uint base_t12 ;
        base_t12 = base;
        start = base + 0x94;
        uint size_t22 = size;
        end = base_t12 + size_t22;
    } else {
        start = base;
        end = (size - 0x94) + base;
    }
    return param_2 >= start && end > param_2;
}
