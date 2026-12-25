// The resource data of nw::gfx::Fog (g6t3418, from code.bin 0x001395E4 / 0x00139564 / 0x003869A4). Names are ours.
#ifndef NW_GFX_RESFOG_G6T3418_H
#define NW_GFX_RESFOG_G6T3418_H
#include "types.h"
#include "nw_gfx_ResFogData.h"
#include "Unk_main_vtable_005DBC04.h"   // nw::gfx::Fog

namespace nw { namespace gfx {

// none is the null of a fog without updater; the callers go on with it (the game does not test)
inline ResFogUpdaterData *GetFogUpdater(const Unk_main_vtable_005DBC04 *fog, ResFogUpdaterData *const &none) {
    return ResOffsetOr<ResFogUpdaterData>(&static_cast<ResFogData *>(fog->m_8)->m_Updater.m_Offset, none);
}
// the same with the field's address and the offset each taken once (code.bin 0x003869A4)
inline ResFogUpdaterData *GetFogUpdaterOnce(const Unk_main_vtable_005DBC04 *fog, u8 *const &none) {
    const s32 *field = &static_cast<ResFogData *>(fog->m_8)->m_Updater.m_Offset;
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    return reinterpret_cast<ResFogUpdaterData *>(offset != 0 ? offset + base : none);
}

} }

#endif
