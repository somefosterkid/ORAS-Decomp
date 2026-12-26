//~ 0x0039C45C sub_main_0039C45C
#include "types.h"
#include "main/Unk_main_0039C3DC.h"
extern "C" void sub_main_0039C45C(Unk_0039C3DC_Owner* self, s32 on) {
    Unk_0039C3DC_Item* item;
    Unk_0039C3DC_List* list = self->m_8C;
    Unk_0039C3DC_Item** end = list->m_end;
    Unk_0039C3DC_Item** it = list->m_begin;
    for (; it != end; ++it) {
        item = *it;
        Unk_0039C3DC_Params* p = item->m_180;
        if (p == 0) {
            if (Unk_0039C3DC_ResRef(item->m_res).Ptr() != 0) {
                p = &Unk_0039C3DC_Cast(item->m_res)->m_C0;
            }
        }
        p->m_14 = on != 0;
    }
}
