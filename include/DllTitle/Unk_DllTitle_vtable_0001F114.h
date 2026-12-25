// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F114_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F114_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F150.h"

// what a video codec is created for: only these words are read
struct Unk_DllTitle_CodecParams {
    u32 unk_00;
    u32 m_4;
    u32 m_8;
    u8 unk_0c[8];
    u32 m_14;  // width
    u32 m_18;  // height
};


// module DllTitle; vtable of 4 slots
// RTTI: (long name, see classgraph.json)
//   base ...::CodecInstantiation at +0x0
class Unk_DllTitle_vtable_0001F114 {
public:
    Unk_DllTitle_vtable_0001F114() : m_4(0) {}
    virtual bool vf0(Unk_DllTitle_vtable_0001F100_Poly* alloc, Unk_DllTitle_CodecParams* params, Unk_DllTitle_vtable_0001F150** out);  // create
    virtual void vf1(u32 a1, u32 a2);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 1 fn
};

// 32-bit layout: at least 0x5 bytes (highest member seen); allocation sites disagree or are absent
#endif
