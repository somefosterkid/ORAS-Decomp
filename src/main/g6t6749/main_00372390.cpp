//@flags: fpreg
//! 0x00372390 sub_main_00372390
#include "types.h"
#include "nw/lyt/TexMap.h"
#include "nw/lyt/MaterialRes.h"
#include "main/Unk_sub_main_00372390.h"
#include "main/sub_main_00134AD8.h"
#include "main/sub_main_00149EF4.h"
#include "main/Unk_lyt_ShareAnim.h"
#include "main/data_006173B4.h"
#include "gdata/main.h"

static __forceinline void Apply(Unk_sub_main_00372390_Table *table, u32 index, s32 frame, u32 flags) {
    if (table->m_count > index) {
        Unk_sub_main_00372390_Entry *entry = &table->m_entries[index];
        if (entry != 0) {
            nw::lyt::TextureInfo info;
            info.m_address = 0; info.m_4 = 0; info.m_width = 0; info.m_height = 0; info.m_c = 0; info.m_e = 0;
            u32 size;
            const void *res = entry->m_accessor->GetResource(0x74696D67, entry->m_names + frame * 0x40, &size);
            if (res != 0 && size != 0) {
                info = sub_main_00134AD8(res, size, flags | 0x02000000);
                if (info.m_4 != 0) {
                    sub_main_00149EF4(entry->m_accessor, entry->m_names + frame * 0x40, &info);
                }
            }
        }
    }
}

extern "C" void sub_main_00372390(Unk_sub_main_00372390_Arg0 *self, u32 index, s32 frame, u32 flags) {
    void *old0 = data_006173B4;  // needed for the match
    Unk_sub_main_00372390_Table *table = self->m_obj->m_10;
    void *old1 = data_006173B8;  // needed for the match
    sub_main_00134F10(self->m_obj->m_4);
    sub_main_00134F44(self->m_obj->m_8);
    Apply(table, index, frame, flags);
    sub_main_00134F10(old0);
    sub_main_00134F44(old1);
}
