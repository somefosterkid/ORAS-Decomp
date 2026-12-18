// typeinfer: was generated; edited by hand since, no longer regenerated (g6t774: slot names unique per interface)
#ifndef INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F150_H
#define INCLUDE_UNK_DLLTOWNMAP_VTABLE_0000F150_H

#include "types.h"

// what CallBack::Draw reads from its second argument: an array of 0x1C-byte records (only +0x4 is read)
struct Unk_DllTownmap_DrawParam {
    u8 unk_00[4];
    s32 m_04;  // texture id
    u8 unk_08[0x14];
};


// module DllTownmap; vtable of 4 slots
// RTTI: ...::CallBack
class Unk_DllTownmap_vtable_0000F150 {
public:
    virtual void cb0();  // slot 0
    virtual void cb1();  // slot 1
    virtual void Draw(s32 a1, Unk_DllTownmap_DrawParam* params, s32 idx, s32 a4);  // slot 2
    virtual void cb3();  // slot 3
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
