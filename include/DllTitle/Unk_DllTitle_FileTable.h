#ifndef INCLUDE_UNK_DLLTITLE_FILETABLE_H
#define INCLUDE_UNK_DLLTITLE_FILETABLE_H

#include "types.h"

// Allocator-like object: slot 3 (+0xc) frees a block.
struct Unk_DllTitle_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* block);
};

// One 0x70-byte slot of the file table.
struct Unk_DllTitle_FileSlot {
    void* m_0;
    void* m_4;
    u8 m_8[0x34];
    s32 m_3c;  // +0x3c
    s32 m_40;  // +0x40
    u8 unk_44[0x14];
    s64 m_58;  // +0x58: position
    s64 m_60;  // +0x60: size
    u64 m_68;  // +0x68: tick
};

// The module's global file table (data_DllTitle_00022DA0).
struct Unk_DllTitle_FileTable {
    u8 unk_00[8];
    Unk_DllTitle_Allocator* m_alloc;  // +0x8
    Unk_DllTitle_FileSlot* m_slots;   // +0xc
    u8 unk_10[0x20];
    u32 m_count;  // +0x30
    u8 unk_34[0x14];
    double m_readTime;  // +0x48: ticks the read thread's last piece took
};

extern Unk_DllTitle_FileTable data_DllTitle_00022DA0;

#endif
