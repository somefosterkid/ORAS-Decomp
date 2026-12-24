//! 0x004C9C64 sub_main_004C9C64
#include "types.h"
#include "Unk_main_vtable_005DDD98.h"

#include "main/Unk_sub_00380DD0.h"

extern "C" u16 sub_main_004C9C64(Unk_main_vtable_005DDD98_Owner *owner) {
    Unk_main_vtable_005DDD98_List *list = owner->m_c;
    Unk_main_vtable_005DDD98_Rec rec;
    Unk_main_vtable_005DDD98 listener(&rec);
    sub_main_0037B738(list->m_0, list->m_4, (Unk_main_vtable_005DDD78 *)(&listener));
    return rec.m_6;
}
