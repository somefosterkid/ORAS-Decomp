#ifndef UNK_MAIN_VTABLE_005DC398_H
#define UNK_MAIN_VTABLE_005DC398_H
#include <stddef.h>
#include "types.h"
#include "main/Unk_sub_main_001451D8_Arg0.h"
#include "Unk_DList.h"

class Unk_main_vtable_005DC1A4;
struct Unk_SoundInstanceManager;

// Guessed layout: only the offsets are the game's.
struct Unk_main_vtable_005DC398 {
    virtual void vf0();  // slot 0
    virtual ~Unk_main_vtable_005DC398();  // slots 1,2
    virtual void vf3();  // slot 3, called on a sound taken from its manager's free list (Initialize)
    virtual void vf4();  // slot 4, called on every failed start (Finalize)
    void SetId(u32 id);  // removed by the linker, inlined at its calls in 0x0032C1A4
    void SetSoundActor(Unk_main_vtable_005DC1A4 *actor);  // removed by the linker, inlined at its call in 0x0032C1A4
    u32 m_4;  // fieldinfer: +0x4, 1 fn (asm)
    u32 m_8;  // fieldinfer: +0x8, 3 fn (asm)
    int m_c;  // +0xc, landlint_m2c owner fold
    void *m_10;  // +0x10, sound parameters
    Unk_main_vtable_005DC1A4 *m_14;  // +0x14, the sound actor (0x0032C1A4)
    u32 m_18;  // +0x18, classgrow: game access sites
    u32 m_1c;  // +0x1c, landlint_m2c owner fold
    u32 m_20;  // +0x20, landlint_m2c owner fold
    void *m_24;  // +0x24, landlint_m2c owner fold  // fieldinfer: was u32, 2 fn (asm)
    int m_28;  // +0x28, landlint_m2c owner fold
    u32 m_2c;  // +0x2c, classgrow: game access sites
    f32 m_30;  // fieldinfer: +0x30, 1 fn (asm)
    f32 m_34;  // fieldinfer: +0x34, 2 fn (asm)
    f32 m_38;  // fieldinfer: +0x38, 2 fn (asm)
    f32 m_3c;  // fieldinfer: +0x3c, 1 fn (asm)
    f32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    f32 m_44;  // fieldinfer: +0x44, 1 fn (asm)
    f32 m_48;  // fieldinfer: +0x48, 1 fn (asm)
    u32 m_4c;  // fieldinfer: +0x4c, 2 fn (asm)
    s32 m_50;  // +0x50, ambient priority, added to m_99 (0x0032C1A4)
    u32 m_54;  // fieldinfer: +0x54, 2 fn (asm)
    f32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    f32 m_5c;  // fieldinfer: +0x5c, 1 fn (asm)
    f32 m_60;  // fieldinfer: +0x60, 1 fn (asm)
    u8 unk_64[0x10];  // +0x64, moving value (sub_main_001451D8)
    u8 unk_74[0x18];  // +0x74, two moving values (+0x74, +0x84)
    u32 m_8c;  // fieldinfer: +0x8c, 2 fn (asm)
    u32 m_90;  // fieldinfer: +0x90, 2 fn (asm)
    u8 m_94;  // +0x94, classgrow: game access sites
    u8 unk_95[0x2];
    u8 m_97;  // +0x97, classgrow: game access sites
    u8 m_98;  // +0x98, classgrow: game access sites
    u8 m_99;  // +0x99, classgrow: game access sites
    s8 m_9a;  // +0x9a, classgrow: game access sites
    u8 m_state9B;
    u8 unk_9C[0x2];
    u8 m_9e;  // +0x9e, classgrow: game access sites
    u8 unk_9F[0xd];
    u32 m_ac;  // +0xac, item id
    u8 unk_B0[0x4];
    Unk_sub_main_001451D8_Arg0 m_b4;  // +0xb4, moving value (sub_main_001451D8)
    f32 m_c4;  // +0xc4, classgrow: game access sites
    f32 m_c8;  // +0xc8, classgrow: game access sites
    f32 m_cc;  // +0xcc, classgrow: game access sites
    f32 m_d0;  // +0xd0, classgrow: game access sites
    f32 m_d4;  // +0xd4, classgrow: game access sites
    f32 m_d8;  // +0xd8, classgrow: game access sites
    f32 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    f32 m_e0;  // fieldinfer: +0xe0, 1 fn (asm)
    f32 m_e4;  // +0xe4, classgrow: game access sites
    u8 unk_E8[0x8];
    u32 m_f0;  // +0xf0, start info value 0x84 (0x0032C1A4)
    Unk_DNode m_linkF4;  // +0xf4, priority list and free list of the sound's manager
    Unk_DNode m_linkFC;  // +0xfc, sound list of the player (0x0032A9AC)
    Unk_DNode m_link104;  // +0x104, priority list of the player (0x0032AA6C)
    Unk_DNode m_link10C;  // +0x10c, sound list of the actor (0x0032AE28)

    // the sound a node of its manager's priority or free list belongs to
    static Unk_main_vtable_005DC398 *FromManagerNode(Unk_DNode *node)
    {
        return reinterpret_cast<Unk_main_vtable_005DC398 *>(reinterpret_cast<u8 *>(node) - offsetof(Unk_main_vtable_005DC398, m_linkF4));
    }
};

// owned member at +0x124 of the derived class (destructor sub_00336240)
struct Unk_main_vtable_005DC4B4_Member {
    ~Unk_main_vtable_005DC4B4_Member();
    u8 unk_0[4];
};

struct Unk_main_vtable_005DC4B4 : Unk_main_vtable_005DC398 {
    virtual ~Unk_main_vtable_005DC4B4();
    virtual void vf3();  // slot 3 (slotsig g6t956: game call sites)
    virtual void vf4();  // slot 4 (slotsig g6t956: game call sites)
    u32 unk_114;
    Unk_SoundInstanceManager *m_manager;  // +0x118
    u8 m_11c;
    s8 m_11d;
    u8 unk_11e[0x6];
    Unk_main_vtable_005DC4B4_Member m_member124;
    u8 unk_128[0x161];  // typeinfer: highest offset the code touches
};
#endif
