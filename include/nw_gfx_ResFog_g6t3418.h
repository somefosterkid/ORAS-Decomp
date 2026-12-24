// The resource data of nw::gfx::Fog (g6t3418, from code.bin 0x001395E4 / 0x00139564 / 0x003869A4). Names are ours.
#ifndef NW_GFX_RESFOG_G6T3418_H
#define NW_GFX_RESFOG_G6T3418_H
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "Unk_main_vtable_005DBC04.h"   // nw::gfx::Fog

namespace nw { namespace gfx {

// the depth range the fog table is made for
struct ResFogUpdaterData {
    u32 m_TypeInfo;
    f32 m_MinDepth;              // +0x04
    f32 m_MaxDepth;              // +0x08
};
struct ResFogData {
    u32 m_TypeInfo;
    u8 m_Pad04[0xc8 - 4];
    ResPtr<ResFogUpdaterData> m_Updater;   // +0xc8
};
inline ResFogUpdaterData *GetFogUpdater(const Unk_main_vtable_005DBC04 *fog) {
    const s32 *field = &static_cast<ResFogData *>(fog->m_8)->m_Updater.m_Offset;
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    return reinterpret_cast<ResFogUpdaterData *>(offset != 0 ? offset + base : 0);
}
// the same for the setters, whose null is shared with the cast's (code.bin 0x001395E4)
inline ResFogUpdaterData *GetFogUpdaterOr(const Unk_main_vtable_005DBC04 *fog, u8 *const &none) {
    const s32 *field = &static_cast<ResFogData *>(fog->m_8)->m_Updater.m_Offset;
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    return reinterpret_cast<ResFogUpdaterData *>(offset != 0 ? offset + base : none);
}

} }

#endif
