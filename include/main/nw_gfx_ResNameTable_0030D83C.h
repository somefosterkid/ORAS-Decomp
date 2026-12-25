#ifndef NW_GFX_RESNAMETABLE_0030D83C_H
#define NW_GFX_RESNAMETABLE_0030D83C_H
#include "types.h"

// Resource whose entries get the index of their name in a name list (code.bin 0x0030D83C). Names are guesses.
namespace nw { namespace gfx {

struct ResNameEntry {
    s32 m_Name;             // self-relative offset of the string
    s32 m_Index;            // +0x04
};
struct ResNameOwnerData {
    u8 m_Pad00[0x290];
    s32 m_Count;            // +0x290
    s32 m_Entries;          // +0x294: self-relative offset of the self-relative entry offsets
};
struct ResNameOwner { ResNameOwnerData *m_Data; };

} }

#endif
