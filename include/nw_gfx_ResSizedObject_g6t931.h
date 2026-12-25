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
// an optional block: its kind (one bit) picks the size of its runtime object
struct ResSizedOptionData {
    s32 m_Kind;
    u8 m_Enabled;           // +0x04
};
struct ResSizedObjectData {
    u8 m_Pad00[0x28];
    ResDicRef m_Parts;      // +0x28: count, dictionary
    u8 m_Pad30[0xb4 - 0x30];
    u32 m_KindB4;           // +0xb4: 0..2 add a block of their own
    u32 m_KindB8;           // +0xb8
    ResPtr<ResSizedOptionData> m_Option;    // +0xbc
    u8 m_FlagC0;            // +0xc0
};
struct SizeDescription {
    u8 m_00;
    s8 m_WithParts;         // +0x01
};
// the arguments of the size functions: the description, a count and two word counts, 16 bytes passed by value
// (r2, r3 and two stack words: the game copies the stack half with vldmia/vstmia {s0, s1})
struct SizeArgs {
    SizeDescription m_Desc;
    s32 m_Count;            // +0x04
    s32 m_HeaderWords;      // +0x08
    s32 m_PartWords;        // +0x0c
};
class Model;
// the same for a model (code.bin 0x002F1ED4, passed by address): the node's 16 bytes, then the model's own
struct ModelSizeArgs {
    SizeArgs m_Node;
    u32 m_BufferOption;         // +0x10: which material settings get a buffer of their own
    const Model *m_Original;    // +0x14: the model whose materials a shared model reuses
    const Model *m_VisibilityOriginal;  // +0x18
    s32 m_MaxCallbacks;         // +0x1c: two pointer arrays of this size
};

} }

#endif
