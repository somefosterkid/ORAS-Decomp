// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFA0_H
#define INCLUDE_UNK_DLLSKYTRIP_VTABLE_0000DFA0_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
struct Unk_DllSkyTrip_vtable_0000DFA0_20;
struct Unk_main_Heap;
struct Unk_SkyTripBuildSet;
struct Unk_SkyTripBuildSrc;
struct Unk_DllSkyTrip_vtable_0000DFA0_160;
struct Unk_DllSkyTrip_vtable_0000DFA0_B0;
struct Unk_DllSkyTrip_vtable_0000DFA0_AC;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllSkyTrip_vtable_0000DFA0_Poly {
    virtual ~Unk_DllSkyTrip_vtable_0000DFA0_Poly();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
};

class Unk_main_vtable_005E1930;
class Unk_main_vtable_005DECDC;
class Unk_DllSkyTrip_vtable_0000DF70;

// module DllSkyTrip; vtable of 9 slots
// RTTI: app::skyTrip::MainProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
// 12-byte records of Unk_DllSkyTrip_vtable_0000DFA0, destroyed by DllSkyTrip:0000B8DC
struct Unk_f_DllSkyTrip_0000B8DC {
    ~Unk_f_DllSkyTrip_0000B8DC();
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

class Unk_DllSkyTrip_vtable_0000DFA0 : public Unk_main_vtable_005D4794 {
public:
    virtual ~Unk_DllSkyTrip_vtable_0000DFA0();  // slots 0,1
    virtual u32 vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual u32 vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    Unk_DllSkyTrip_vtable_0000DFA0_20 *m_20;  // +0x20, classgrow: game access sites
    Unk_f_DllSkyTrip_0000B8DC m_24[4];  // +0x24
    Unk_f_DllSkyTrip_0000B8DC m_54[1];  // +0x54
    Unk_f_DllSkyTrip_0000B8DC m_60[2];  // +0x60
    Unk_f_DllSkyTrip_0000B8DC m_78[2];  // +0x78
    Unk_f_DllSkyTrip_0000B8DC *m_90;  // +0x90: into m_24..m_78
    Unk_f_DllSkyTrip_0000B8DC *m_94;  // +0x94: into m_24..m_78
    Unk_f_DllSkyTrip_0000B8DC *m_98;  // +0x98: into m_24..m_78
    Unk_f_DllSkyTrip_0000B8DC *m_9c;  // +0x9c: into m_24..m_78
    void * m_a0;  // +0xa0, 1 fn
    u8 m_a4;  // +0xa4, 1 fn
    u8 m_a5;  // +0xa5, classgrow: game access sites
    u8 m_a6;  // +0xa6, classgrow: game access sites
    u8 m_a7;  // +0xa7, 1 fn
    u8 m_a8;  // +0xa8, 2 fn
    u8 unk_A9[0x3];
    Unk_DllSkyTrip_vtable_0000DFA0_AC *m_ac;  // +0xac, classgrow: game access sites
    Unk_DllSkyTrip_vtable_0000DFA0_B0 *m_b0;  // +0xb0, 1 fn
    Unk_DllSkyTrip_vtable_0000DF70 *m_b4;  // +0xb4, 2 fn
    void * m_b8;  // +0xb8, 2 fn
    void *m_bc;  // +0xbc, 2 fn  // fieldinfer: was u32, 8 fn (asm)
    void *m_c0;  // +0xc0, 1 fn
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_c4;  // +0xc4, 1 fn, slots called 0x4
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_c8;  // +0xc8, 1 fn, slots called 0x4
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_cc;  // +0xcc, 1 fn, slots called 0x4
    void * m_d0;  // +0xd0, 3 fn
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_d4;  // +0xd4, 2 fn, slots called 0x10
    u32 m_d8;  // fieldinfer: +0xd8, 1 fn (asm)
    u32 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    u32 m_e0;  // fieldinfer: +0xe0, 1 fn (asm)
    u32 m_e4;  // fieldinfer: +0xe4, 1 fn (asm)
    u32 m_e8;  // fieldinfer: +0xe8, 1 fn (asm)
    u32 m_ec;  // fieldinfer: +0xec, 1 fn (asm)
    u32 m_f0;  // fieldinfer: +0xf0, 1 fn (asm)
    u32 m_f4;  // fieldinfer: +0xf4, 1 fn (asm)
    u32 m_f8;  // fieldinfer: +0xf8, 1 fn (asm)
    u32 m_fc;  // fieldinfer: +0xfc, 1 fn (asm)
    u32 m_100;  // fieldinfer: +0x100, 1 fn (asm)
    u32 m_104;  // fieldinfer: +0x104, 1 fn (asm)
    u32 m_108;  // fieldinfer: +0x108, 1 fn (asm)
    u32 m_10c;  // fieldinfer: +0x10c, 1 fn (asm)
    u32 m_110;  // fieldinfer: +0x110, 1 fn (asm)
    u32 m_114;  // fieldinfer: +0x114, 1 fn (asm)
    void *m_118;  // +0x118, classgrow: game access sites
    u8 unk_11C[0x20];
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *m_13c;  // +0x13c, 2 fn, slots called 0x4
    Unk_SkyTripBuildSrc *m_140;  // +0x140, 2 fn  // fieldinfer: was u32, 6 fn (asm)
    Unk_main_vtable_005DECDC *m_144;  // +0x144, 2 fn
    u32 m_148;  // +0x148, 1 fn
    u32 m_14c;  // +0x14c, 1 fn
    void * m_150;  // +0x150, 2 fn
    void * m_154;  // +0x154, 2 fn
    void *m_158;  // +0x158, classgrow: game access sites
    void * m_15c;  // +0x15c, 1 fn
    Unk_DllSkyTrip_vtable_0000DFA0_160 *m_160;  // +0x160, 1 fn
    u32 m_164;  // +0x164, 1 fn
    u8 m_168;  // +0x168, 1 fn
    u8 unk_169[0x3];
    u32 m_16c;  // +0x16c, 1 fn
    u8 m_170;  // +0x170, 1 fn
    u8 unk_171[0x3];
    u32 m_174;  // +0x174, 1 fn
    u32 m_178;  // +0x178, classgrow: game access sites
    u8 m_17c;  // +0x17c, classgrow: game access sites
    u8 unk_17D[0x3];
    u32 m_180;  // +0x180, 1 fn
    u8 unk_184[0x4];
    u32 m_188;  // +0x188, classgrow: game access sites
    u32 m_18c;  // +0x18c, 1 fn
    u32 m_190;  // +0x190, 1 fn
    void * m_194;  // +0x194, 1 fn
};

// 32-bit layout: at least 0x198 bytes (highest member seen); allocation sites disagree or are absent
#endif
