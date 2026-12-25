//! 0x0012AAA0 sub_main_0012AAA0
#include "types.h"
#include "main/Unk_lyt_ShareAnim.h"
#include "Unk_TextureFileLoader.h"
#include "main/Unk_0012AAA0.h"

extern "C" TextureFileInfo sub_main_00134AD8(const void *data, u32 size, u32 flags);
extern "C" void sub_main_00149EF4(Unk_0012AAA0_Accessor *accessor, const char *name, TextureFileInfo *info);

static __forceinline void ClearInfo(TextureFileInfo &info) {
    info.m_Width = 0;
    info.m_C = 0;
    info.m_Address = 0;
    info.m_Size = 0;
    info.m_Height = 0;
    info.m_E = 0;
}

extern "C" void sub_main_0012AAA0(Unk_0012AAA0 *self, u32 index, u32 flags) {
    Unk_lyt_AllocScope scope(self->m_0->m_4, self->m_0->m_8);
    Unk_0012AAA0_Entry *entry = self->m_0->m_10->At(index);
    int kHeld74696D67 = 0x74696D67;
    if (entry) {
        u32 size;
        TextureFileInfo info;
        ClearInfo(info);
        for (u32 i = 0; i < *entry->m_4; i++) {
            void *data = entry->m_14->GetResource(kHeld74696D67, entry->m_C[i], &size);
            if (data && size) {
                u32 flags_in = flags;
                info = sub_main_00134AD8(data, size, flags_in | 0x02000000);
                if (info.m_Size) {
                    sub_main_00149EF4(entry->m_14, entry->m_C[i], &info);
                }
            }
        }
    }
}
