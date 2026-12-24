//@flags: fpreg
#include "types.h"
#include "Unk_main_vtable_005DDDB8.h"
#include "nw_gfx_ResFog_g6t3418.h"

// gfl::grp::g3d::Fog: the depth setters, a file of their own: the game's SetEnabled calls them and does not inline them.

//! 0x001395E4 _ZN24Unk_main_vtable_005DDDB87SetNearEf
void Unk_main_vtable_005DDDB8::SetNear(f32 depth) {
    if (m_80 == 0) {
        m_84 = depth;
    } else {
        nw::gfx::GetFogUpdater(nw::ut::DynamicCastOrNull<Unk_main_vtable_005DBC04>(GetSceneNode()), 0)->m_MinDepth = depth;
    }
}

//! 0x00139564 _ZN24Unk_main_vtable_005DDDB86SetFarEf
void Unk_main_vtable_005DDDB8::SetFar(f32 depth) {
    if (m_80 == 0) {
        m_88 = depth;
    } else {
        nw::gfx::GetFogUpdater(nw::ut::DynamicCastOrNull<Unk_main_vtable_005DBC04>(GetSceneNode()), 0)->m_MaxDepth = depth;
    }
}
