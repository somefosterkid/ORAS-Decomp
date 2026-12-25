// edited by hand (g6t2636), do not regenerate; was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC1A4_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC1A4_H

#include "types.h"
#include "Unk_DList.h"
struct Unk_main_vtable_005DC1C4_Target;
class Unk_main_vtable_005DC1A4;

// one of the actor's four sound players (0x00330EE8 compares the count with the limit)
struct Unk_ActorPlayer {
    Unk_DList m_list;  // +0x0, number of sounds
    Unk_DNode m_head;  // +0x4
    s32 m_c;  // +0xc, highest number of sounds

    ~Unk_ActorPlayer();  // 0x00330FE0
    void sub_00330F88(Unk_main_vtable_005DC1A4 *actor);
};


// module code.bin; vtable of 6 slots
// RTTI: nw::snd::SoundActor
//   base nw::snd::SoundStartable at +0x0
class Unk_main_vtable_005DC1A4 {
public:
    Unk_main_vtable_005DC1A4();  // ctorgen g6t1011: code.bin:0032A86C (stores the vptr, in no vtable slot)
    virtual ~Unk_main_vtable_005DC1A4();  // slots 0,1 (D2 is code.bin:0032A86C, folded with the ctor)
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    void sub_0032A770();  // ends the four players and sets the volume and pitch back
    Unk_ActorPlayer *GetActorPlayer(u32 id) { return id < 4 ? &m_8[id] : 0; }
    Unk_main_vtable_005DC1C4_Target *m_target04;  // +0x4, 2 fn (the object QueryTarget asks)
    Unk_ActorPlayer m_8[4];  // +0x8
    f32 m_48;  // +0x48, 2 fn
    f32 m_4c;  // +0x4c, 2 fn
    f32 m_50;  // +0x50, 2 fn
    u8 m_active54;  // +0x54, 5 fn
    u8 m_55;  // +0x55, 2 fn
};

// 32-bit layout: at least 0x56 bytes (highest member seen); allocation sites disagree or are absent
#endif
