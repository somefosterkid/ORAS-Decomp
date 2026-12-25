//@flags: fpreg
//! DllPokeList:0x00006A04 sub_DllPokeList_00006A04
#include "types.h"
#include "DllPokeList/PokeListStepTable.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllPokeList_000001A4(...);
extern "C" int sub_DllPokeList_0000030C(...);
extern "C" int sub_DllPokeList_00000614(...);
extern "C" void sub_DllPokeList_0000173C(...);
extern "C" void sub_DllPokeList_0000E5DC(...);
extern "C" void sub_DllPokeList_0000061C(u32);
//! DllPokeList:0x00006A04 sub_DllPokeList_00006A04
extern "C" void sub_DllPokeList_00006A04(Unk_DllPokeList_this_00006A04 *self)
{
    Unk_DllPokeList_this_00006A04 *self_s = self;
    u8 idx;
    sub_DllPokeList_0000E5DC(self);
    {
        PokeListStepTable tbl = data_DllPokeList_00012568;
        idx = *(u8 *)((u8 *)self->m_4 + 0x24);
        
        Unk_DllPokeList_this_00006A04_Step *list1 = tbl.m_step;
        (self->*list1[idx])();
    }
    (**(code **)(**(int **)((u8 *)self + 0x58) + 0x20))();
    sub_DllPokeList_0000173C(self->m_3C);
    sub_DllPokeList_0000030C(sub_DllPokeList_000001A4(self_s->m_40 + 0xc,0));
    sub_DllPokeList_0000030C(sub_DllPokeList_000001A4(self_s->m_44 + 0xc,0));
    if (self_s->m_5C != 0) {
        sub_DllPokeList_00000614(self_s->m_5C);
    }
    if (self_s->m_48 == 0) {
        return;
    }
    sub_DllPokeList_0000061C(self_s->m_34);
}
