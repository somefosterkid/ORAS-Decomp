//! 0x0014E0C0 sub_main_0014E0C0
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" undefined4 sub_main_0014E0C0(Unk_main_vtable_005DE89C *param_1,int param_2)
{
    
    uint uVar1;
    uint uVar2;
    uint off;
    if (!(*(s8 *)&param_1->m_c < 0 || *(s8 *)&param_1->m_c > 0)) {
        return 0;
    }
    uVar2 = (uint)*(ushort *)((int)&param_1->m_8 + 2);
    uint cnt = *(ushort *)&param_1->m_8;
    uVar1 = uVar2 + 1;
    if (uVar1 < cnt) {
        u8 *base = param_1->m_4;
        off = uVar2 << 1;
        *(u16 *)((int)&param_1->m_8 + 2) = (u16)uVar1;
        *(u16 *)(base + off) = (u16)param_2;
        *(u16 *)(param_1->m_4 + (uint)*(ushort *)((int)&param_1->m_8 + 2) * 2) = 0;
    } else {
        if (uVar1 != cnt || param_2 != 0) {
            return 0;
        }
        u8 *base2 = param_1->m_4;
        off = uVar2 << 1;
        *(u16 *)((int)&param_1->m_8 + 2) = (u16)uVar1;
        *(u16 *)(base2 + off) = 0;
    }
    return 1;
}
