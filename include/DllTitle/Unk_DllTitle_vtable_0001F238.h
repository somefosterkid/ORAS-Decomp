// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F238_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F238_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F0C8.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTitle_vtable_0001F238_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
};

// module DllTitle; vtable of 6 slots
// RTTI: movie::Mobiclipper
//   base ...::AppletInterface at +0x0
class Unk_DllTitle_vtable_0001F238 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x28];
    void * m_2c;  // +0x2c, 1 fn
    u8 unk_30[16];
    Unk_DllTitle_vtable_0001F0C8 m_40;  // +0x40, member object (membobj g6t1015)
    u8 unk_74[792];
    u32 m_38c;  // +0x38c, 1 fn
    u8 unk_390[0x8];
    u32 m_398;  // +0x398, 1 fn
    u32 m_39c;  // +0x39c, 1 fn
    u32 m_3a0;  // +0x3a0, 1 fn
    u8 m_3a4;  // +0x3a4, 1 fn
    u8 m_3a5;  // +0x3a5, 1 fn
    u8 unk_3A6[0x262];
    void * m_608;  // +0x608, 2 fn
    u8 unk_60C[0x3a4];
    u32 m_9b0;  // +0x9b0, 1 fn
    u8 unk_9B4[0x84];
    u8 m_a38;  // +0xa38, classgrow: game access sites
    u8 unk_A39[0x3];
};

// 32-bit layout: at least 0x9b4 bytes (highest member seen); allocation sites disagree or are absent
#endif
