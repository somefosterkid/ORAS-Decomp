// Save-data blocks of code.bin around 0x0045C230 (g6t4916). Class names are placeholders.
#ifndef INCLUDE_UNK_MAIN_SAVEBLOCKS_0045C230_H
#define INCLUDE_UNK_MAIN_SAVEBLOCKS_0045C230_H

#include "types.h"
#include "Vec3.h"

// 84 positions; (-1, -1, -1) marks a free slot
struct Unk_main_SavePositions_0045C230 {
    u32 m_0;
    Vec3 m_4[0x54];
};

// counts of one kind of item
struct Unk_main_SaveStock_0045C9B8_Count {
    u16 m_0;    // +0x0, in store
    u16 m_2;    // +0x2, placed
};

struct Unk_main_SaveStock_0045C9B8_Data {
    u32 m_0;
    u32 m_4;
};

struct Unk_main_SaveStock_0045C9B8_Slot {
    s32 m_0;    // +0x0, index into the counts, 0xFF when free
    Unk_main_SaveStock_0045C9B8_Data m_4;
};

struct Unk_main_SaveStock_0045C9B8 {
    u32 m_0;
    Unk_main_SaveStock_0045C9B8_Count m_4[0xAC];
    u8 m_2b4[5];    // +0x2b4, one bit for each of 34 numbers
    u8 unk_2b9[3];
    Unk_main_SaveStock_0045C9B8_Slot m_2bc[30];
};

struct Unk_main_SaveRecords_0045E480_Entry {
    s32 m_0;
    u32 m_4;    // packed: bits 0-9, 10-14, 15-16 and 17
};

struct Unk_main_SaveRecords_0045E480 {
    u8 unk_0[0x2fc];
    Unk_main_SaveRecords_0045E480_Entry m_2fc[26];
};

// one block of save data: the bytes follow the vtable pointer
class Unk_main_SaveItem_0045CE68 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void *vf3();    // the data
    virtual u32 vf4();      // its size
    u8 m_4[1];
};

// the list of blocks
class Unk_main_SaveTable_0045D74C {
public:
    virtual void vf0();
    virtual void vf1();
    virtual s32 vf2();    // number of blocks
    virtual Unk_main_SaveItem_0045CE68 *vf3(s32 index);
    virtual u32 vf4();    // alignment of a block
};

// what sub_main_001E7AD0 is given: a list of blocks and the object handed to the writer
struct Unk_main_SaveTableRef_001E7AD0 {
    Unk_main_SaveTable_0045D74C *m_0;
    void *m_4;
};

#endif
