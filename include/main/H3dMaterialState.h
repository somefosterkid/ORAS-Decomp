#ifndef HOIST_H3DMATERIALSTATE_H
#define HOIST_H3DMATERIALSTATE_H

#include "types.h"
#include "main/H3dTevStage.h"

namespace gfl {
namespace grp {
namespace g3d {
// per texture unit bit fields of the material (names are guesses; the bit positions are the game's)
struct H3dTexUnitState {
    u32 m_dirty0 : 1;
    u32 m_dirty1 : 1;
    u32 m_dirty2 : 1;
    u32 m_3 : 6;
    u32 m_wrapS : 2;   // bits 9-10
    u32 m_11 : 10;
    u32 m_filter : 4;  // bits 21-24
    u32 m_25 : 7;
    u32 m_4;
};

struct H3dMaterialState {
    H3dTevStage m_tev[6]; // +0x00..+0xD7 (6 * 0x24 = 0xD8)
    u32 m_dirtyD8;        // +0xD8
    u8 m_padDC;
    u8 m_fieldDD;         // +0xDD
    u8 m_fieldDE;         // +0xDE
    u8 m_fieldDF;         // +0xDF
    u8 m_padE0;
    u8 m_fieldE1;         // +0xE1
    u8 m_fieldE2;         // +0xE2
    u8 m_fieldE3;         // +0xE3
    u8 m_padE4[0x14];
    H3dTexUnitState m_units[3]; // +0xF8, 8 bytes each
    u32 m_dirty110;       // +0x110
    u8 m_field114;        // +0x114
    u8 m_pad115[0x5F];    // total size 0x174
};
}
}
}

#endif
