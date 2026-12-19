// nw::gfx resource whose mode (0..5) sets two bits of a target's flag word (g6t921 typed rebuild of code.bin
// 0x0030F6D0). The target comes back from a lookup as a two-word reference; the bits come from two six-entry
// tables the function keeps on its stack. Names are ours.
#ifndef NW_GFX_RESMODETARGET_G6T921_H
#define NW_GFX_RESMODETARGET_G6T921_H
#include "types.h"

namespace nw { namespace gfx {

struct ModeTarget {
    u8 m_Pad00[0x14];
    u32 m_Flags00 : 2;      // +0x14
    u32 m_ModeBit2 : 1;
    u32 m_Flags03 : 21;
    u32 m_ModeBit24 : 1;
    u32 m_Flags25 : 7;
};
struct ModeTargetRef {
    void *m_Owner;
    ModeTarget *m_Target;   // +0x04
};
struct ResModeData {
    u8 m_Pad00[8];
    s32 m_Mode;             // +0x08
};
struct ResMode { ResModeData *m_Data; };

} }

#endif
