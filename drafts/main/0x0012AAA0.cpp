//@flags: fpreg
//! 0x0012AAA0 sub_main_0012AAA0
#include "types.h"
#include "nw/lyt/TexMap.h"
#include "main/Unk_0012AAA0.h"
#include "main/Unk_lyt_ShareAnim.h"
#include "main/data_006173B4.h"
#include "main/sub_main_00134AD8.h"

// Entry::m_14 is the Unk_0012AAA0_Accessor the listing calls GetResource on; it is the same object as nw::lyt::ResourceAccessor.
extern "C" void sub_main_00149EF4(Unk_0012AAA0_Accessor *accessor, const char *name, nw::lyt::TextureInfo *info);

static __forceinline void ClearInfo(nw::lyt::TextureInfo &info) {
    info.m_width = 0;
    info.m_c = 0;
    info.m_address = 0;
    info.m_4 = 0;
    info.m_height = 0;
    info.m_e = 0;
}

extern "C" void sub_main_0012AAA0(Unk_0012AAA0 *self, u32 index, u32 flags) {
    void *old0 = data_006173B4;
    Unk_0012AAA0_Table *table = self->m_0->m_10;
    void *old1 = data_006173B8;
    sub_main_00134F10(self->m_0->m_4);
    sub_main_00134F44(self->m_0->m_8);
    Unk_0012AAA0_Entry *entry = table->At(index);
    if (entry) {
        nw::lyt::TextureInfo info;
        ClearInfo(info);
        for (u32 i = 0; i < *entry->m_4; i++) {
            u32 size;
            void *data = entry->m_14->GetResource(0x74696D67, entry->m_C[i], &size);
            if (data != 0 && size != 0) {
                info = sub_main_00134AD8(data, size, flags | 0x02000000);
                if (info.m_4 != 0) {
                    sub_main_00149EF4(entry->m_14, entry->m_C[i], &info);
                }
            }
        }
    }
    sub_main_00134F10(old0);
    sub_main_00134F44(old1);
}
