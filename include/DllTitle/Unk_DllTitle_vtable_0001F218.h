// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F218_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F218_H

#include "types.h"
struct Unk_DllTitle_vtable_0001F320_20;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F218_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllTitle; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllTitle_vtable_0001F218 {
public:
    Unk_DllTitle_vtable_0001F218();  // ctor DllTitle:000172FC DllTitle:0001738C DllTitle:00018A64 DllTitle:00018A9C
    virtual ~Unk_DllTitle_vtable_0001F218();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 8 fn
    u8 unk_18[0x8];
    Unk_DllTitle_vtable_0001F320_20 *m_20;  // +0x20, classgrow: game access sites
    void *m_24;  // +0x24, classgrow: game access sites
    u32 m_28;  // +0x28, classgrow: game access sites
    u32 m_2c;  // +0x2c, classgrow: game access sites
    void *m_30;  // +0x30, classgrow: game access sites
    u32 m_34;  // +0x34, classgrow: game access sites
    u32 m_38;  // +0x38, classgrow: game access sites
    u8 unk_3C[0x8];
    Unk_DllTitle_vtable_0001F218_Poly *m_44;  // +0x44, 4 fn, slots called 0x4
    Unk_DllTitle_vtable_0001F218_Poly *m_48;  // +0x48, 4 fn, slots called 0x4
    u32 m_4c;  // +0x4c, 1 fn
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
