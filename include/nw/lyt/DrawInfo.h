#ifndef NW_LYT_DRAWINFO_H
#define NW_LYT_DRAWINFO_H

#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"
#include "nw_ut_Flag_g6t897.h"

struct Unk_sub_00320AF0_Arg0;

namespace nw {
namespace lyt {

// nw::lyt::DrawInfo (RTTI, vtable 0x005DC160): what a layout hands down its pane tree. Offsets are the game's
// (Pane's matrix pass 0x0032224C), names follow NintendoWare Layout conventions.
class DrawInfo {
public:
    virtual ~DrawInfo();

    bool IsInfluencedAlpha() const { return (m_flag & 1) != 0; }
    void SetInfluencedAlpha(bool on) { m_flag = (m_flag & ~1) | (on ? 1 : 0); }
    bool IsLocationAdjust() const { return ut::IsFlagBitOn<u32>(m_flag, 2, 1); }
    bool IsInvisiblePaneCalculateMtx() const { return ut::IsFlagBitOn<u32>(m_flag, 4, 2); }

    Mtx44 m_projMtx;              // +0x04
    Mtx34 m_viewMtx;              // +0x44
    Vec2 m_locationAdjustScale;   // +0x74
    f32 m_globalAlpha;            // +0x7C
    Unk_sub_00320AF0_Arg0 *m_80;
    u8 unk_84[4];
    u8 m_flag;                    // +0x88: 1 influenced alpha, 2 location adjust, 4 matrices of invisible panes too
};

}  // namespace lyt
}  // namespace nw

#endif
