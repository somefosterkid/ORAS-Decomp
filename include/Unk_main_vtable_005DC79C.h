// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC79C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC79C_H

#include "types.h"
#include "Unk_main_vtable_005DC704.h"


// module code.bin; vtable of 11 slots
// base object Unk_main_vtable_005DC704 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nw::snd::internal::driver::SequenceSoundPlayer; base nw::snd::internal::driver::BasicSoundPlayer at +0x0 (Unk_main_vtable_005DC704); base nw::snd::internal::driver::DisposeCallback at +0x44; base nw::snd::internal::driver::SoundThread::PlayerCallback at +0x50
// secondary vptr at +0x44 (vtable code.bin:005DC5E0, 3 slots)
// secondary vptr at +0x50 (vtable code.bin:005DC5F4, 5 slots)
class Unk_main_vtable_005DC79C : public Unk_main_vtable_005DC704 {
public:
    Unk_main_vtable_005DC79C();  // ctor code.bin:0017BA0C code.bin:004F195C code.bin:004F19A0 code.bin:004F1A8C code.bin:004F1AD0
    virtual ~Unk_main_vtable_005DC79C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1, u32 a2);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    u8 unk_100[0x64];
    u8 m_164;  // +0x164, 1 fn
    u8 m_165;  // +0x165, 2 fn
    u8 m_166;  // +0x166, 1 fn
    u8 unk_167[0x1];
    u32 m_168;  // +0x168, 1 fn
    u8 unk_16C[0x8];
    void * m_174;  // +0x174, 2 fn
    void * m_178;  // +0x178, 2 fn
    f32 m_17c;  // +0x17c, 1 fn
    f32 m_180;  // +0x180, 1 fn
    f32 m_184;  // +0x184, 1 fn
    f32 m_188;  // +0x188, 1 fn
    f32 m_18c;  // +0x18c, 1 fn
    f32 m_190;  // +0x190, 1 fn
    f32 m_194;  // +0x194, 1 fn
    f32 m_198;  // +0x198, 1 fn
    u32 m_19c;  // +0x19c, 1 fn
    u32 m_1a0;  // +0x1a0, 1 fn
    u32 m_1a4;  // +0x1a4, 1 fn
    u32 m_1a8;  // +0x1a8, 1 fn
    u32 m_1ac;  // +0x1ac, 1 fn
};

// 32-bit layout: at least 0x1b0 bytes (highest member seen); allocation sites disagree or are absent
#endif
