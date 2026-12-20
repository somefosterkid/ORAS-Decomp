// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPOKELISTVTABLE_00012B08_H
#define INCLUDE_UNK_DLLPOKELISTVTABLE_00012B08_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "Unk_main_vtable_005DF910.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPokeListVtable_00012B08_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPokeList; vtable of 9 slots
// RTTI: app::pokelist::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllPokeListVtable_00012B08 : public Unk_main_vtable_005D4794 {
public:
    virtual ~Unk_DllPokeListVtable_00012B08();  // slots 0,1
    virtual u32 vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    Unk_main_vtable_005DD490 m_20;  // +0x20..0x38: member object, the destructor destroys it (code.bin:003610B0)
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x3];
    u32 m_3c;  // +0x3c, 3 fn
    u8 unk_40[0x20];
    u16 m_60;  // +0x60, 1 fn
    u8 unk_62[0x26];
    u32 m_88;  // +0x88, 2 fn
    void * m_8c;  // +0x8c, 1 fn
    Unk_DllPokeListVtable_00012B08_Poly *m_90;  // +0x90, 2 fn, slots called 0x4
    Unk_DllPokeListVtable_00012B08_Poly *m_94;  // +0x94, 3 fn, slots called 0x4
    u8 m_98;  // +0x98, 2 fn
    u8 m_99;  // +0x99, 2 fn
    u16 m_9a;  // +0x9a, 2 fn
    u8 unk_9C[0x20];
    u32 m_bc;  // +0xbc, 2 fn
    u32 m_c0;  // +0xc0, 2 fn
    u32 m_c4;  // +0xc4, 2 fn
    u32 m_c8;  // +0xc8, 2 fn
    u32 m_cc;  // +0xcc, 2 fn
    u32 m_d0;  // +0xd0, 2 fn
    u32 m_d4;  // +0xd4, 2 fn
    u8 unk_D8[0x4];
    u32 m_dc;  // +0xdc, 1 fn
    u8 m_e0;  // +0xe0, 1 fn
    u8 unk_E1[0x7];
    u8 m_e8;  // +0xe8, 1 fn
    u8 unk_E9[0x1f];
    u8 m_108;  // +0x108, 1 fn
    u8 unk_109[0x1];
    u16 m_10a;  // +0x10a, classgrow: game access sites
    u8 unk_10C[0x4];
    u32 m_110;  // +0x110, 1 fn
    u8 m_114;  // +0x114, 2 fn
    u8 m_115;  // +0x115, 1 fn
    u8 unk_116[0x2];
    void * m_118;  // +0x118, 2 fn
    bool (Unk_DllPokeListVtable_00012B08::*m_11c)(Unk_main_vtable_005DF910 *);  // +0x11c: the running step (vf3 0xD49C calls it until it returns true)
    u32 m_124;  // +0x124: the step counter of the running step
    u8 unk_128[0x80];
    void * m_1a8;  // +0x1a8, 1 fn
    u8 unk_1AC[0x80];
    u32 m_22c;  // +0x22c, 1 fn
    u8 m_230;  // +0x230, 1 fn
    u8 unk_231[0x7];
    u32 m_238;  // +0x238, 3 fn
    u32 m_23c;  // +0x23c, 3 fn
    u32 m_240;  // +0x240, 3 fn
    u8 unk_244[0x110];
    u32 m_354;  // +0x354, 1 fn
    u32 m_358;  // +0x358, 1 fn
    u32 m_35c;  // +0x35c, 1 fn
    u8 unk_360[0x110];
    u32 m_470;  // +0x470, 1 fn
    u32 m_474;  // +0x474, 1 fn
    u32 m_478;  // +0x478, 1 fn
    u8 unk_47C[0x110];
    u32 m_58c;  // +0x58c, 1 fn
    u32 m_590;  // +0x590, 1 fn
    u32 m_594;  // +0x594, 1 fn
};

// the step type of m_11c: a member function returning true when the step is done
typedef bool (Unk_DllPokeListVtable_00012B08::*Unk_DllPokeListVtable_00012B08_Step)(Unk_main_vtable_005DF910 *);
// the null step vf3 stores when a step finishes
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_00011178;
// the step constants the steps chain to (0xD7C0, 0xD8D0, 0xDA70, 0xDFE4)
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_00011170;
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_00011180;
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_00011190;
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_00011198;
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_000111A0;
extern const Unk_DllPokeListVtable_00012B08_Step data_DllPokeList_000111A8;
// 32-bit layout: at least 0x598 bytes (highest member seen); allocation sites disagree or are absent
#endif
