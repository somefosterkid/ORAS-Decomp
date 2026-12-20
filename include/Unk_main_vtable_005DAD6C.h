// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAD6C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAD6C_H

#include "types.h"
#include "Unk_main_RootObject.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAD6C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

class Unk_TaskSlot;

// module code.bin; vtable of 2 slots
// RTTI: nn::nex::Scheduler
//   base nn::nex::RootObject at +0x0
class Unk_main_vtable_005DAD6C : public Unk_main_RootObject {
public:
    virtual ~Unk_main_vtable_005DAD6C();  // slots 0,1
    u32 m_4;  // +0x4, classgrow: game access sites
    u8 m_8;  // +0x8, classgrow: game access sites
    u8 unk_9[0x3];
    Unk_main_vtable_005DAD6C_Poly *m_c;  // +0xc, 1 fn, slots called 0x4
    u8 unk_10[0x34];
    void * m_44;  // +0x44, 1 fn
    void *m_48;  // +0x48, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_4C[0x8];
    Unk_main_vtable_005DAD6C_Poly *m_54;  // +0x54, 1 fn, slots called 0x4
    u8 unk_58[0x94];
    void *m_ec;  // +0xec, classgrow: game access sites  // fieldinfer: was u32, 1 fn (asm)
    u8 unk_F0[0x4];
    u32 m_f4;  // +0xf4, classgrow: game access sites
    u32 m_f8;  // fieldinfer: +0xf8, 1 fn (asm)
    u8 unk_FC[0x4];
    Unk_TaskSlot *m_100;  // +0x100, classgrow: game access sites  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_104[0x4];
    u32 m_108;  // +0x108, classgrow: game access sites
    u8 unk_10C[0x14];
    void *m_120;  // +0x120, classgrow: game access sites
    u32 m_124;  // fieldinfer: +0x124, 1 fn (asm)
    u8 unk_128[0x8];
    void * m_130;  // +0x130, 1 fn
    u8 unk_134[0x4];
    u32 m_138;  // +0x138, 1 fn
    u32 m_13c;  // +0x13c, 1 fn
};

// 32-bit layout: at least 0x140 bytes (highest member seen); allocation sites disagree or are absent
#endif
