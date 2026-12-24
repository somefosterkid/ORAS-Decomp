#ifndef DLLHEADING_UNK_DLLHEADING_VTABLE_000152B0_H
#define DLLHEADING_UNK_DLLHEADING_VTABLE_000152B0_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"
#include "DllHeading/Unk_DllHeading_vtable_00015240.h"
#include "DllHeading/Unk_DllHeading_vtable_00015250.h"
#include "DllHeading/Unk_DllHeading_vtable_00015260.h"
#include "DllHeading/Unk_DllHeading_vtable_00015270.h"
#include "DllHeading/Unk_DllHeading_vtable_00015280.h"
#include "DllHeading/Unk_DllHeading_vtable_00015290.h"
#include "DllHeading/Unk_DllHeading_vtable_000152A0.h"
#include "DllHeading/Unk_DllHeading_vtable_000152DC.h"
#include "DllHeading/Unk_DllHeading_vtable_000152EC.h"
#include "DllHeading/Unk_DllHeading_vtable_000152FC.h"

// The class and its names are guesses: only the offsets are the game's.
// A screen (9 slots, the last from code.bin). The init slot (0x843C) builds the parts below in
// order, each allocated from the +0x20 heap; the exit slot (0x7C18) calls slot 1 (the deleting
// destructor) of every part, then frees the heaps.

struct Unk_DllHeading_Sys {     // the +0x98 object, only its destructor slot is known
    virtual ~Unk_DllHeading_Sys();
};

struct Unk_DllHeading_OwnerData {
    u8 unk_0[0x8];
    u8 m_8;                     // +0x8, read by the counter sub_DllHeading_00000668
};

struct Unk_DllHeading_Owner {   // +0x2C: the host
    Unk_DllHeading_OwnerData* m_0;
    u8 unk_4[0x10];
    void* m_14;                 // handed to the model part
};

class Unk_DllHeading_vtable_000152B0 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllHeading_vtable_000152B0();  // ctor DllHeading:000087B8
    virtual ~Unk_DllHeading_vtable_000152B0();
    virtual u32 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    Unk_main_Heap* m_heapA;            // +0x20 the heaps, freed last by the exit slot
    Unk_main_Heap* m_heapB;            // +0x24
    void* m_28;                        // +0x28 the graphics system
    Unk_DllHeading_Owner* m_owner;     // +0x2C
    u8 m_30;                           // +0x30 the state, 0 to 6
    Unk_DllHeading_Info m_info;        // +0x34 shared with every part through the core
    Unk_DllHeading_Sys* m_part98;      // +0x98 (0x2C bytes)
    u8 m_9c;                           // +0x9C, the constructor clears it
    Unk_DllHeading_Core* m_core;       // +0xA0 (0x54 bytes), the parts below take it
    Unk_DllHeading_vtable_00015250* m_partA4;  // Ball
    Unk_DllHeading_vtable_00015290* m_partA8;  // Effect
    Unk_DllHeading_vtable_000152DC* m_partAC;  // BgUpRear
    Unk_DllHeading_vtable_000152FC* m_partB0;  // BgUpFront
    Unk_DllHeading_vtable_00015280* m_partB4;  // BgDown
    Unk_DllHeading_vtable_00015270* m_partB8;  // Model
    Unk_DllHeading_vtable_000152A0* m_partBC;  // Reward
    Unk_DllHeading_vtable_00015260* m_partC0;  // Demo
    Unk_DllHeading_vtable_000152EC* m_partC4;  // PriorObj
    Unk_DllHeading_vtable_00015240* m_partC8;  // Background
};

#endif
