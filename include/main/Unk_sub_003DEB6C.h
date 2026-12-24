#ifndef INCLUDE_MAIN_UNK_SUB_003DEB6C_H
#define INCLUDE_MAIN_UNK_SUB_003DEB6C_H

#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllField/Unk_FieldScript.h"

// Types of code.bin 0x003DEB6C: it deals ten items into the work variables. Offsets only, names guessed.

// the event's heap; slot 13 (+0x34) gives the heap the archive is opened on
struct Unk_Heap_003DEB6C : Unk_main_Heap {
    virtual Unk_main_Heap *vf13();
};

struct Unk_Scores_003DEB6C {
    u8 m_00;
    u8 m_01;  // +0x1: 0..2, picks a rate and the bit tested in the entry mask
    u8 unk_02[0x76];
    s32 m_78[4];
    s32 m_88[4];
    u8 unk_98[4];
    u8 m_9c;  // +0x9c: 0..3, picks a rate and the chance
};

struct Unk_Entries_003DEB6C {
    u8 m_00;  // +0x0: 1 when the scores of all m_07 entries count
    u8 unk_01[6];
    u8 m_07;
};

struct Unk_Event_003DEB6C : Unk_main_vtable_005D47C0 {
    u8 unk_18[0x10];
    Unk_Scores_003DEB6C *m_28;
    Unk_Entries_003DEB6C *m_2c;
};

struct Unk_ItemTable_003DEB6C {
    u16 m_item[16];
} __attribute__((aligned(4)));
extern const Unk_ItemTable_003DEB6C data_00587594;

// one entry of the archive file 0xF2 / 4 (67 of them)
struct Unk_Pick_003DEB6C {
    u16 m_item;
    u8 m_mask;
    u8 unk_3;
};

void *sub_0012BAFC(Unk_main_Heap *heap, u32 size);
void sub_00128E4C(Unk_main_vtable_005DD6F8 *file, u32 id, void *dst);
u32 sub_0048AFBC();
u32 sub_0048AF80(u32 range);
void sub_00463F0C(Unk_FSPart *part, u32 i, u32 a, u32 b);

#endif
