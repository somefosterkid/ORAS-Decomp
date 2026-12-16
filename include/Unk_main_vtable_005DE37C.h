// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE37C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE37C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DE37C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 2 slots
// RTTI: gfl::snd::SoundSystem; base N3gfl4base9SingletonINS_3snd11SoundSystemEEE at +0x0
class Unk_main_vtable_005DE37C {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u8 unk_4[0x63c];
    Unk_main_vtable_005DE37C_Poly *m_640;  // +0x640, 1 fn, slots called 0x4
    u8 unk_644[0x10];
    u32 m_654;  // +0x654, 1 fn
    u32 m_658;  // +0x658, 1 fn
    u8 m_65c;  // +0x65c, 1 fn
    u8 unk_65D[0xab];
    u32 m_708;  // +0x708, 1 fn
    u32 m_70c;  // +0x70c, 1 fn
    u8 m_710;  // +0x710, 1 fn
    u8 unk_711[0x117];
    void * m_828;  // +0x828, 1 fn
    void * m_82c;  // +0x82c, 1 fn
    void * m_830;  // +0x830, 1 fn
    void * m_834;  // +0x834, 1 fn
    void * m_838;  // +0x838, 1 fn
    void * m_83c;  // +0x83c, 1 fn
    void * m_840;  // +0x840, 1 fn
    void * m_844;  // +0x844, 1 fn
    void * m_848;  // +0x848, 1 fn
    void * m_84c;  // +0x84c, 1 fn
};

// 32-bit layout: at least 0x850 bytes (highest member seen); allocation sites disagree or are absent
#endif
