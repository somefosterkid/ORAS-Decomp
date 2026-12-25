// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F34C_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F34C_H

#include "types.h"


// module DllTitle; vtable of 7 slots
// RTTI: MoLive::StreamAudio
//   base (long name, see classgraph.json) at +0x0
class Unk_DllTitle_CodecAllocator;
class Unk_DllTitle_vtable_0001F34C {
public:
    // the stream kind 2, codec 6; built by its factory DllTitle:00018BBC
    Unk_DllTitle_vtable_0001F34C(Unk_DllTitle_CodecAllocator *allocator, void *owner) : m_4(2), m_8(6), m_c(allocator), m_10(owner), m_14(-1) {}
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 2 fn
    Unk_DllTitle_CodecAllocator *m_c;  // +0xc, 1 fn
    void * m_10;  // +0x10, 1 fn
    s32 m_14;  // +0x14, 2 fn
    u8 m_18;  // +0x18, 4 fn
    u8 unk_19[0x3];
    u32 m_1c;  // +0x1c, 3 fn
    u32 m_20;  // +0x20, 3 fn
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
