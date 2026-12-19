#ifndef DLLHEADING_UNK_DLLHEADING_VTABLE_000152B0_H
#define DLLHEADING_UNK_DLLHEADING_VTABLE_000152B0_H

#include "types.h"

// The class and its names are guesses: only the offsets are the game's.
// A screen (9 slots, the last from code.bin). The init slot (0x843C) builds the parts below in
// order, each allocated from the +0x20 heap; the exit slot (0x7C18) calls slot 1 (the deleting
// destructor) of every part, then frees the heaps.

struct Unk_DllHeading_Part {   // common shape of the parts: owned, virtually destroyed
    virtual ~Unk_DllHeading_Part();
};

struct Unk_DllHeading_Owner;   // +0x2C: the host (+0x14 a handle)

class Unk_DllHeading_vtable_000152B0 {
public:
    virtual ~Unk_DllHeading_vtable_000152B0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    s32 m_phase;                       // +0x04: 0 -> 1 -> ... in the exit slot
    u8 unk_08[0x20 - 0x08];
    u32 m_heapA;                       // +0x20 heap handles, freed last by the exit slot
    u32 m_heapB;                       // +0x24
    u32 m_unk28;                       // +0x28
    Unk_DllHeading_Owner* m_owner;     // +0x2C
    u8 m_unk30;                        // +0x30
    u8 unk_31[3];
    u8 m_block34[0x8B - 0x34];         // +0x34: block handed to the +0xA0 object's constructor
    u8 m_unk8b;                        // +0x8B
    u8 unk_8C[4];
    void* m_unk90;
    u8 unk_94[4];
    Unk_DllHeading_Part* m_part98;     // +0x98 (0x2C bytes)
    u8 unk_9C[4];
    Unk_DllHeading_Part* m_core;       // +0xA0 (0x54 bytes), the parts below take it
    Unk_DllHeading_Part* m_partA4;
    Unk_DllHeading_Part* m_partA8;     // 0x118 bytes
    Unk_DllHeading_Part* m_partAC;     // 0x24 bytes
    Unk_DllHeading_Part* m_partB0;     // 0x30 bytes
    Unk_DllHeading_Part* m_partB4;     // 0x40 bytes
    Unk_DllHeading_Part* m_partB8;     // 0xBC bytes
    Unk_DllHeading_Part* m_partBC;     // 0x2C bytes
    Unk_DllHeading_Part* m_partC0;     // 0x20 bytes
    Unk_DllHeading_Part* m_partC4;     // 0x1C bytes
    Unk_DllHeading_Part* m_partC8;     // 0x18 bytes
};

#endif
