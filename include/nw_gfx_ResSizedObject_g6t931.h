// nw::gfx resource whose runtime object size code.bin 0x002F7938 and 0x00316428 add up (g6t931, after g6t921's notes on the clones
// 0x002EB40C / 0x002EBE98 / 0x002F9848 / 0x0030C8D8): a dictionary of parts at +0x28. The size functions take a
// four-byte description by value; its second byte asks for the parts' memory. Names are ours.
#ifndef NW_GFX_RESSIZEDOBJECT_G6T931_H
#define NW_GFX_RESSIZEDOBJECT_G6T931_H
#include "types.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"

namespace nw { namespace gfx {

struct ResSizedPartData;
struct ResSizedObjectData {
    u8 m_Pad00[0x28];
    ResDicRef m_Parts;      // +0x28: count, dictionary
    u8 m_Pad30[0xb4 - 0x30];
    u32 m_KindB4;           // +0xb4: 0..2 add a block of their own
    u32 m_KindB8;           // +0xb8
};
struct SizeDescription {
    u8 m_00;
    s8 m_WithParts;         // +0x01
    u8 m_02;
    u8 m_03;
};
// two words passed by value on the stack after the description (the game copies them with vldmia/vstmia {s0, s1})
struct SizeWordCounts {
    s32 m_HeaderWords;
    s32 m_PartWords;        // +0x04
};

} }

#endif
