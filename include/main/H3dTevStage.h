#ifndef HOIST_H3DTEVSTAGE_H
#define HOIST_H3DTEVSTAGE_H

#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {
struct H3dTevStage {
    u32 m_dirty;       // +0x00
    u8 m_combineRgb;   // +0x04
    u8 m_combineAlpha; // +0x05
    u8 m_pad6;
    u8 m_field07;      // +0x07
    u8 m_ops[0x18];    // +0x08..+0x1F (3 * 8-byte TEV op structs)
    u8 m_scaleRgb;     // +0x20
    u8 m_scaleAlpha;   // +0x21
    u8 m_pad22[2];     // total size 0x24
};
}
}
}

#endif
