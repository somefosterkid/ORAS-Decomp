// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC73C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC73C_H

#include "types.h"
#include "Unk_main_vtable_005DC704.h"


// module code.bin; vtable of 10 slots
// base object Unk_main_vtable_005DC704 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nw::snd::internal::driver::StreamSoundPlayer; base nw::snd::internal::driver::BasicSoundPlayer at +0x0 (Unk_main_vtable_005DC704); base nw::snd::internal::driver::SoundThread::PlayerCallback at +0x44
// secondary vptr at +0x44 (vtable code.bin:005DC57C, 5 slots)
class Unk_main_vtable_005DC73C : public Unk_main_vtable_005DC704 {
public:
    Unk_main_vtable_005DC73C();  // ctor code.bin:001757E8
    virtual ~Unk_main_vtable_005DC73C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    u32 m_100;  // +0x100, 2 fn
    u8 unk_104[0x30];
    u32 m_134;  // +0x134, 1 fn
};

// 32-bit layout: at least 0x138 bytes (highest member seen); allocation sites disagree or are absent
#endif
