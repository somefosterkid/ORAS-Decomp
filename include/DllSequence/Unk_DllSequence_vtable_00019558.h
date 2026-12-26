// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019558_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019558_H

#include "types.h"
#include "iface/Unk_iface_tool_seqeditor_SeqFileCallback.h"
struct Unk_DllSequence_vtable_00019558_C;
struct Unk_main_Heap;
struct Unk_SeqPlayerSys;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSequence_vtable_00019558_Poly {
    virtual ~Unk_DllSequence_vtable_00019558_Poly();  // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2);
};

// module DllSequence; vtable of 3 slots
// RTTI: ...::Player
//   base ...::SeqFileCallback at +0x0
class Unk_DllSequence_vtable_00019558 : public Unk_iface_tool_seqeditor_SeqFileCallback {
public:
    virtual ~Unk_DllSequence_vtable_00019558();  // slots 0 and 1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    Unk_main_Heap *m_4;  // +0x4, classgrow: game access sites
    Unk_SeqPlayerSys *m_8;  // +0x8, classgrow: game access sites
    Unk_DllSequence_vtable_00019558_C *m_c;  // +0xc, 3 fn
    void * m_10;  // +0x10, 2 fn
    Unk_DllSequence_vtable_00019558_Poly *m_14;  // +0x14, 1 fn, slots called 0x4
    Unk_DllSequence_vtable_00019558_Poly *m_18;  // +0x18, 3 fn, slots called 0x4,0x8
    u32 m_1c;  // +0x1c, classgrow: game access sites
    void * m_20;  // +0x20, 1 fn
    u8 unk_24[0x4];
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x17f3];
    u8 m_181c;  // m_18 is owned
    u8 m_181d;  // +0x181d, classgrow: game access sites
    u8 unk_181E[0x6];
    u8 m_1824;  // +0x1824, classgrow: game access sites
    u8 unk_1825[0x3];
    u32 m_1828;  // +0x1828, classgrow: game access sites
    u32 m_182c;  // +0x182c, classgrow: game access sites
    u32 m_1830;  // +0x1830, classgrow: game access sites
    u32 m_1834;  // +0x1834, classgrow: game access sites
};

// 32-bit layout: at least 0x29 bytes (highest member seen); allocation sites disagree or are absent
#endif
