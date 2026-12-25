//@flags: fpreg
//! 0x0039C320 _Z12sub_0039C320P18Unk_0039C3DC_OwnerPKcf
#include "types.h"
#include "main/Unk_main_0039C3DC.h"
#include <string.h>
extern "C" int sub_main_00102DB2(const char* a, const char* b);    /* case-insensitive compare: both sides go through tolower */
void sub_0039C320(Unk_0039C3DC_Owner* self, const char* name, f32 v) {
    Unk_0039C3DC_List* list = self->m_8C;
    Unk_0039C3DC_Item** it = list->m_begin;
    Unk_0039C3DC_Item** end = list->m_end;
    for (; it != end; ++it) {
        Unk_0039C3DC_Item* item = *it;
        if (sub_main_00102DB2(item->m_res->m_name.Get(), name) != 0)
            continue;
        Unk_0039C3DC_Params* p = item->m_180;
        if (p == 0) {
            if (Unk_0039C3DC_ResRef(item->m_res).IsValid())
                p = &Unk_0039C3DC_Cast(item->m_res)->m_C0;
        }
        p->m_04 = v;
    }
}
