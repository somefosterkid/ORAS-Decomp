//~ 0x0031B03C sub_main_0031B03C
#include "types.h"
#include "nw_gfx_ResSizeSource_g6t3072.h"
#include "nw_gfx_ResPtr.h"

extern "C" s32 sub_main_0031B03C(const nw::gfx::ResSizeSource *res, const nw::gfx::ResSizeDescription *description)
{
    s32 count = res->m_EntryCount;
    s32 size = 0xc;
    for (s32 i = 0; i < count; i++) {
        nw::gfx::ResPtr<nw::gfx::ResSizeEntry> *table = nw::gfx::ResOffsetHandle<nw::gfx::ResPtr<nw::gfx::ResSizeEntry> >(&res->m_Entries).m_Data;
        const nw::gfx::ResSizeEntry *entry = nw::gfx::ResOffsetRef<nw::gfx::ResSizeEntry>(&table[i].m_Offset).m_Data;
        if (entry->m_Flags & 1) {
            size += 6;
        } else {
            size += 4;
        }
    }
    if (description->m_10 >= 0) {
        size += 4;
    }
    return size << 2;
}
