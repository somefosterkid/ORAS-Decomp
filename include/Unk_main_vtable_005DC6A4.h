#ifndef UNK_MAIN_VTABLE_005DC6A4_H
#define UNK_MAIN_VTABLE_005DC6A4_H

#include "types.h"
#include "main/sub_main_001753A4.h"
#include "main/sub_main_0018CC74.h"
#include "main/sub_main_0017A854.h"
#include "Unk_main_vtable_005DC704.h"
#include "Unk_main_vtable_005DC67C.h"
#include "Unk_SoundThread_PlayerCallback.h"

// the object at +0x9c (guess)
struct Unk_main_vtable_005DC6A4_Child {
    u8 m_unk0[0x130];
    u8 m_state;     // +0x130
    u8 m_enabled;   // +0x131
    u8 m_unk132[0x72];
    void *m_target; // +0x1a4
};

// RTTI: nw::snd::internal::driver::WaveSoundPlayer
class Unk_main_vtable_005DC6A4 : public Unk_main_vtable_005DC704, public Unk_main_vtable_005DC67C,
                                 public Unk_SoundThread_PlayerCallback {
public:
    virtual ~Unk_main_vtable_005DC6A4();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(bool state);
    virtual void vf7();  // slot 7 (typeinfer: vtable of 10 slots in the binary)
    virtual void vf8();  // slot 8 (typeinfer: vtable of 10 slots in the binary)
    virtual void vf9();
    // takes the player off the sound thread's callback list
    void UnregisterCallback() { sub_main_0018CC74(sub_main_001753A4(), this); }
    void UnregisterStreamCallback() { sub_main_0017A854(sub_main_001753A4(), this); }  // slot 9 (typeinfer: vtable of 10 slots in the binary)

    u8 m_5c;
    u8 m_5d;
    u8 m_5e;
    s8 m_5f;
    float m_60;
    u32 m_64;
    u32 m_68;
    s32 m_6c;
    u8 m_unk70[8];
    u8 m_78[0x10];
    float m_88;
    u8 m_unk8c[5];
    u8 m_91;
    u8 m_92;
    u8 m_93;
    u8 m_94;
    u8 m_95;
    u8 m_unk96[6];
    Unk_main_vtable_005DC6A4_Child *m_child;  // +0x9c
    u8 m_a0;
    u8 m_a1;
    u8 m_a2;
    u8 unk_68[0x5c];  // typeinfer: highest offset the code touches
};

#endif
