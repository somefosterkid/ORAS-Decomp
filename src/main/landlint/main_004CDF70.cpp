//! 0x004CDF70 sub_main_004CDF70
#include "types.h"
#include "main/Unk_sub_main_004CDAD8_Arg0.h"
#include "main/Unk_sub_00380DD0.h"

static __forceinline u32 Get(Unk_main_vtable_005DDD98_List *list) {
    Unk_main_vtable_005DDD98_Rec rec;
    Unk_main_vtable_005DDD98 listener(&rec);
    sub_main_0037B738(list->m_0, list->m_4, (Unk_main_vtable_005DDD78 *)(&listener));
    return rec.m_0;
}
extern "C" u32 sub_main_004CDF70(Unk_sub_main_004CDAD8_Arg0 *self, s32 index, u32 slot) {
    Unk_sub_main_004CDAD8_Entry &e = self->m_80[index];  // needed for the match
    u32 ret = 0;
    switch ((e.m_0 >> (slot * 8)) & 0xff) {
    case 1: {
        ret = Get(e.m_4[slot].m_list);
        break;
    }
    case 2: {
        ret = Get(e.m_4[slot].m_owner->m_c);
        break;
    }
    case 3:
        ret = e.m_4[slot].m_value->m_4;
        break;
    }
    return ret;
}
