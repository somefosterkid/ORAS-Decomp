#ifndef DLLHEADING_UNK_DLLHEADING_VTABLE_000152B0_H
#define DLLHEADING_UNK_DLLHEADING_VTABLE_000152B0_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// The class and its names are guesses: only the offsets are the game's.
// A screen (9 slots, the last from code.bin). The init slot (0x843C) builds the parts below in
// order, each allocated from the +0x20 heap; the exit slot (0x7C18) calls slot 1 (the deleting
// destructor) of every part, then frees the heaps.

struct Unk_DllHeading_Part {   // common shape of the parts: owned, virtually destroyed
    virtual ~Unk_DllHeading_Part();
};

struct Unk_main_flow_00111AFC_A0;

struct Unk_DllHeading_Note {       // 0x3C bytes
    u8 unk_0[0x20];
    u32 m_flags;
    u8 unk_24[0x18];
};

struct Unk_DllHeading_Notes : Unk_DllHeading_Part {   // the +0xA4 part
    Unk_DllHeading_Note m_notes[20];  // +0x4
    u8 unk_4B4[0x1C];
    s32 m_hit[3];                     // +0x4D0 note index per lane, -1 = none
    s32 m_near[3];                    // +0x4DC
    u32 Flags(s32 note) const { return m_notes[note].m_flags; }
};

struct Unk_DllHeading_Effect : Unk_DllHeading_Part {  // the +0xB4 part
    u8 m_4[0xC];
    Unk_main_flow_00111AFC_A0* m_10;
};

struct Unk_DllHeading_Owner;   // +0x2C: the host (+0x14 a handle)

class Unk_DllHeading_vtable_000152B0 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllHeading_vtable_000152B0();  // ctor DllHeading:000087B8
    virtual ~Unk_DllHeading_vtable_000152B0();
    virtual void vf1();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u32 m_heapA;                       // +0x20 heap handles, freed last by the exit slot
    u32 m_heapB;                       // +0x24
    u32 m_28;                       // +0x28
    Unk_DllHeading_Owner* m_owner;     // +0x2C
    u8 m_30;                        // +0x30
    u8 unk_31[3];
    s32 m_34;                          // +0x34: block handed to the +0xA0 object's constructor
    s32 m_38;
    s32 m_3c;
    s32 m_score;                       // +0x40, capped at 999
    s32 m_combo;                       // +0x44
    s32 m_bestCombo;                   // +0x48
    u8 unk_4C[4];
    f32 m_gauge;                       // +0x50
    u8 unk_54[0x10];
    s32 m_64;
    s32 m_68;
    s32 m_6c[3];
    u8 unk_78[0x12];
    u8 m_full;                         // +0x8A
    u8 m_8b;                        // +0x8B
    u8 m_8c;  // fieldinfer: +0x8c, 1 fn (asm)
    u8 m_8d;  // fieldinfer: +0x8d, 1 fn (asm)
    u8 m_8e;  // fieldinfer: +0x8e, 1 fn (asm)
    u8 unk_8F[0x1];
    void* m_90;
    u32 m_94;                       // +0x94, the constructor clears it
    Unk_DllHeading_Part* m_part98;     // +0x98 (0x2C bytes)
    u8 m_9c;                        // +0x9C, the constructor clears it
    u8 unk_9D[3];
    Unk_DllHeading_Part* m_core;       // +0xA0 (0x54 bytes), the parts below take it
    Unk_DllHeading_Notes* m_partA4;
    Unk_DllHeading_Part* m_partA8;     // 0x118 bytes
    Unk_DllHeading_Part* m_partAC;     // 0x24 bytes
    Unk_DllHeading_Part* m_partB0;     // 0x30 bytes
    Unk_DllHeading_Effect* m_partB4; // 0x40 bytes
    Unk_DllHeading_Part* m_partB8;     // 0xBC bytes
    Unk_DllHeading_Part* m_partBC;     // 0x2C bytes
    Unk_DllHeading_Part* m_partC0;     // 0x20 bytes
    Unk_DllHeading_Part* m_partC4;     // 0x1C bytes
    Unk_DllHeading_Part* m_partC8;     // 0x18 bytes
};

#endif
