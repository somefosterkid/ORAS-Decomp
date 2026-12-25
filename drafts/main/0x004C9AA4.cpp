//@flags: fpreg
//! 0x004C9AA4 sub_main_004C9AA4
#include "types.h"
#include "Unk_main_vtable_005DDD98.h"
#include "main/Unk_sub_00380DD0.h"

extern "C" u8 data_005A4900[];

static __forceinline u16 Height(Unk_main_vtable_005DDD98_List *list) {
    Unk_main_vtable_005DDD98_Rec rec;
    Unk_main_vtable_005DDD98 listener(&rec);
    sub_main_0037B738(list->m_0, list->m_4, (Unk_main_vtable_005DDD78 *)(&listener));
    return rec.m_6;
}
static __forceinline u16 Width(Unk_main_vtable_005DDD98_List *list) {
    Unk_main_vtable_005DDD98_Rec rec;
    Unk_main_vtable_005DDD98 listener(&rec);
    sub_main_0037B738(list->m_0, list->m_4, (Unk_main_vtable_005DDD78 *)(&listener));
    return rec.m_4;
}
extern "C" u32 sub_main_004C9AA4(Unk_main_vtable_005DDD98_Owner *owner) {
    u32 size = data_005A4900[owner->m_c->m_18];
    size *= Height(owner->m_c);
    size *= Width(owner->m_c);
    return size >> 3;
}
