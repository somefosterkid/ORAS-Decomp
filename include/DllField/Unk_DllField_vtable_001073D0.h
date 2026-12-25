// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_001073D0_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_001073D0_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"


// module DllField; vtable of 6 slots
// RTTI: field::EventAmaikaori
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
struct Unk_main_CuePlayer;
struct Unk_DllField_Self8B35C;

// What the event works on (+0x18): the cue player and the owner of the pending effect.
struct Unk_DllField_vtable_001073D0_Owner {
    u8 unk_0[0x60];
    Unk_main_CuePlayer *m_60;
    u8 unk_64[0xA0];
    Unk_DllField_Self8B35C *m_104;
};

// The system object handed to slot 4: the event manager and the game data with the party (+0x14).
struct Unk_DllField_struct_0001F41C_Data {
    u8 unk_0[0x14];
    void *m_14;
};
struct Unk_DllField_struct_0001F41C_A1 {
    u8 unk_0[0x18];
    void *m_18;
    Unk_DllField_struct_0001F41C_Data *m_1c;
};

class Unk_DllField_vtable_001073D0 : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_DllField_vtable_001073D0();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3(u32 a1);  // slot 3 (overrides the base)
    virtual void vf4(u32 a1);  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    Unk_DllField_vtable_001073D0_Owner *m_18;  // +0x18
    u32 m_1c;  // +0x1c, step of slot 4
    s32 m_20;  // +0x20, party index of the caught Pokemon, negative: none
};

// 32-bit layout: at least 0x24 bytes (highest member seen); allocation sites disagree or are absent
#endif
