// The resource of nw::gfx::Fog (vtable 0x005DBC04), split off nw_gfx_ResFog_g6t3418.h so that the node headers can use it
// (from code.bin 0x001395E4 / 0x00139564 / 0x003869A4 / 0x0030C59C). Names are ours.
#ifndef NW_GFX_RESFOGDATA_H
#define NW_GFX_RESFOGDATA_H
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_SceneNode_g6t888.h"

namespace nw { namespace gfx {

// the depth range the fog table is made for
struct ResFogUpdaterData {
    enum Mode { MODE_LINEAR = 1, MODE_EXPONENT = 2, MODE_EXPONENT_SQUARE = 3 };
    u32 m_TypeInfo;              // the low byte is the Mode (code.bin 0x0030C59C)
    f32 m_MinDepth;              // +0x04
    f32 m_MaxDepth;              // +0x08
    f32 m_Density;               // +0x0c: exponent modes only
};
// the fog table as a list of GPU commands: 128 words of value and step (code.bin 0x0030C59C)
struct ResFogTableData {
    u8 m_Pad00[0x10];
    ResPtr<u32> m_Commands;      // +0x10
};
struct ResFogData : public ResSceneNodeData {
    u8 m_Pad30[0xc4 - 0x30];
    ResPtr<ResFogTableData> m_Table;       // +0xc4 (code.bin 0x0030CC54)
    ResPtr<ResFogUpdaterData> m_Updater;   // +0xc8
};

} }

#endif
