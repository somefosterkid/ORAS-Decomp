#ifndef UNK_MAIN_VTABLE_005DC1C4_H
#define UNK_MAIN_VTABLE_005DC1C4_H
#include "Vec3.h"
#include "types.h"
#include "Unk_main_vtable_005DC1A4.h"

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DC1C4_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual s32 vf3(u32 a);
};

// interface base at +0x58: only its secondary vtable (005DC1C4 + 0x24) is known
struct Unk_iface_005DC1C4 {
    virtual void vf0() = 0;
};
struct Unk_main_vtable_005DC1C4 : public Unk_main_vtable_005DC1A4, public Unk_iface_005DC1C4 {
    virtual ~Unk_main_vtable_005DC1C4();
    virtual void vf6_(u32 a1, u32 a2, u32 a3);  // slot 6
    s32 QueryTarget(u32 a);
    void SetFinalized(bool b) { m_82 = b; m_81 = 0; }

    u32 m_5c;  // +0x5c, cleared by 0x0032AE28
    u32 m_60;  // +0x60, cleared by 0x0032AE28
    u8 unk_64[4];
    Vec3 m_68;  // +0x68, position (0x0032AD84)
    Vec3 m_74;  // +0x74, movement since the last update
    u8 m_80;  // +0x80, the position jumped: no movement this time
    u8 m_81;  // +0x81
    u8 m_82;  // +0x82, set once the actor is finalized
};
#endif
