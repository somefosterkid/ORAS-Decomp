//@flags: O2
//! 0x0035F07C sub_main_0035F07C
#include "types.h"
#include "main/Unk_sub_main_0035F07C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern "C" int sub_main_0035F07C(Unk_0035F07C_Owner *owner, int id)
{
    Unk_0035F07C_List *list = owner->m_40;
    for (u32 i = 0; i < list->m_18; i++) {
        if (list->m_10[i]->m_4 == id) {
            return list->m_10[i]->m_35;
        }
    }
    return 0;
}
