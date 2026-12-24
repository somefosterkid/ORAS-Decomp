#ifndef DLLTITLE_UNK_DLLTITLE_FILETABLE_0000DED8_H
#define DLLTITLE_UNK_DLLTITLE_FILETABLE_0000DED8_H
#include "types.h"
// Allocator-like object: slot 3 (+0xc) frees a block.
struct Unk_DllTitle_Allocator_0000DED8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void* block);
};
// One 0x18-byte read request of a slot's ring.
struct Unk_DllTitle_ReadRequest {
    f32 m_0;
    s32 m_4;  // +0x4: bytes read
    u8 unk_08[8];
    u8 m_10;
    u8 m_11;  // +0x11: state
    u8 unk_12[6];
};
// One 0x70-byte slot of the file table.
struct Unk_DllTitle_FileSlot_0000DED8 {
    void* m_0;
    Unk_DllTitle_ReadRequest* m_4;
    u8 unk_08[0x30];
    u32 m_38;  // +0x38: ring capacity
    u8 unk_3c[4];
    s32 m_40;  // +0x40: bytes per read
    u32 m_44;  // +0x44: ring write index
    u32 m_48;  // +0x48: ring read index
    u32 m_4c;  // +0x4c: requests in the ring
    s32 m_50;
    u8 unk_54[4];
    s64 m_58;  // +0x58: position
    s64 m_60;  // +0x60: size
    u8 unk_68[8];
};
// One 0xc-byte entry of the pending read queue (data_DllTitle_000000F8).
struct Unk_DllTitle_ReadQueueEntry {
    Unk_DllTitle_FileSlot_0000DED8* m_slot;
    f32 m_4;
    void* m_8;
};
// The module's global file table (data_DllTitle_00022DA0).
struct Unk_DllTitle_FileTable_0000DED8 {
    u8 unk_00[4];
    u8 m_4;  // +0x4
    u8 unk_05[3];
    Unk_DllTitle_Allocator_0000DED8* m_alloc;  // +0x8
    Unk_DllTitle_FileSlot_0000DED8* m_slots;   // +0xc
    u8 unk_10[0x20];
    u32 m_count;  // +0x30
    u32 m_34;     // +0x34: queue write count
    u32 m_38;     // +0x38: queue read count
};
extern Unk_DllTitle_FileTable_0000DED8 data_DllTitle_00022DA0;
#endif
