//! 0x0039C3DC _Z12sub_0039C3DCP18Unk_0039C3DC_Ownerf
#include "types.h"
#include "main/Unk_main_0039C3DC.h"
//! 0x0039C3DC _Z12sub_0039C3DCP18Unk_0039C3DC_Ownerf
void sub_0039C3DC(Unk_0039C3DC_Owner* self, f32 v) {
    Unk_0039C3DC_List* list = self->m_8C;
    Unk_0039C3DC_Item** end = list->m_end;
    Unk_0039C3DC_Item** it = list->m_begin;
    for (; it != end; ++it) {
        Unk_0039C3DC_Item* item = *it;
        Unk_0039C3DC_Params* v_18014 = item->m_180;
        Unk_0039C3DC_Params * v_18014_t30 = v_18014;
        Unk_0039C3DC_Params* p = v_18014_t30;
        if (p == 0) {
            if (Unk_0039C3DC_ResRef(item->m_res).IsValid())
                p = &Unk_0039C3DC_Cast(item->m_res)->m_C0;
        }
        p->m_04 = v;
    }
}
