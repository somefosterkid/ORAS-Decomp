// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F100_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F100_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F100_Poly {
    virtual void vf0();
    virtual void vf1();  // close
    virtual void* vf2(u32 size, u32 align);
    virtual void vf3(void* a1);
};

// Description of the file being opened: only its two dimension words are read.
struct Unk_DllTitle_FileInfo {
    u8 unk_00[4];
    u32 m_4;     // +0x4: stream format (3: AAC)
    u32 m_8;
    u32 m_c;
};

// module DllTitle; vtable of 3 slots
// RTTI: ...::PcmAudioPresentation
//   base ...::AudioPresentationBuffer at +0x0
class Unk_DllTitle_vtable_0001F100 {
public:
    Unk_DllTitle_vtable_0001F100() : m_4(0), m_8(0), m_c(-1), m_10(0), m_24(0), m_25(0) {}
    virtual bool vf0(Unk_DllTitle_vtable_0001F100_Poly* heap, Unk_DllTitle_FileInfo* info, u32 count, u32 mode);  // open
    virtual void vf1();  // slot 1
    virtual bool vf2(const void* src, u32 size);  // write
    Unk_DllTitle_vtable_0001F100_Poly *m_4;  // +0x4, 2 fn, slots called 0xc
    Unk_DllTitle_FileInfo *m_8;  // +0x8
    s32 m_c;  // +0xc: file handle (-1 = none)
    void* m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 2 fn
    u64 m_18;  // +0x18: 64-bit position
    u32 m_20;  // +0x20, 2 fn
    u8 m_24;  // +0x24, 1 fn
    u8 m_25;  // +0x25, 1 fn
};

// 32-bit layout: at least 0x26 bytes (highest member seen); allocation sites disagree or are absent
#endif
