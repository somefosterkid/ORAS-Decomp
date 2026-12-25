#ifndef UNK_MAIN_REGISTRY006124E0_H
#define UNK_MAIN_REGISTRY006124E0_H

#include "types.h"
#include "main/Unk_sub_main_00188828.h"

// One 8-byte entry of the table the registry points to.
struct Unk_main_Slot8 {
    u32 m_0;
    u32 m_4;
};

// Table of slots at the registry's +0x164 pointer (offsets are those of the slots).
struct Unk_main_SlotTable {
    u8 m_0[0xc];
    Unk_main_Slot8 m_0c;
    Unk_main_Slot8 m_14;
    Unk_main_Slot8 m_1c;
    Unk_main_Slot8 m_24;
    Unk_main_Slot8 m_2c;
    Unk_main_Slot8 m_34;
    Unk_main_Slot8 m_3c;
    Unk_main_Slot8 m_44;
    Unk_main_Slot8 m_4c;
    Unk_main_Slot8 m_54;
    u8 m_5c[0x40];
    Unk_main_Slot8 m_9c;
    u8 m_a4[8];
    Unk_sub_main_00188828 m_ac;   // per-thread value: code of the last error
    Unk_sub_main_00188828 m_108;  // per-thread value: second word of the last error
};

struct Unk_NexHeap;

struct Unk_main_Registry {
    u8 m_0[4];
    u8 m_4;                  // nonzero: the heap needs no lock
    u8 m_5[0x58 - 5];
    void *(*m_58)(u32 size);  // +0x58, allocation hook
    u32 m_5c;                 // +0x5c, stored in front of each block
    u8 m_60[0x164 - 0x60];
    Unk_main_SlotTable *m_164;
    u8 m_168[0x1d0 - 0x168 - sizeof(Unk_main_SlotTable*) + 4];
    Unk_NexHeap* m_1d0;
    Unk_NexHeap* m_1d4;
};

struct Unk_main_Triple {
    u32 m_0, m_4, m_8;
};

extern Unk_main_Registry data_006124E0;
Unk_main_Triple sub_00204958(u32 a0, Unk_main_Slot8 *slot, u32 a1);

#endif
