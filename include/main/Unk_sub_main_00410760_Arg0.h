// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_00410760_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00410760_ARG0_H

#include "types.h"
#include "main/Unk_main_0040EED4.h"
#include "main/Unk_main_struct_0040EA3C_A2.h"

class Unk_main_vtable_005DF740;

// the allocator the element takes its buffers from (virtual slots 0 and 1)
class Unk_Heap_00410694 {
public:
    virtual void *Alloc(u32 size, s32 align) = 0;
    virtual void Free(void *p) = 0;
};

struct Unk_HeapHolder_00410694 {
    Unk_Heap_00410694 *m_0;
};

// phtcache table of pictures: header, then m_c records of 0x98 bytes from byte m_16 on (users counted in m_8 and m_14)
struct Unk_Obj_0040B288 {
    u8 m_0[8];
    s32 m_8;
    u16 m_c;   // records
    u8 m_e;    // archive
    u8 m_f;
    Unk_main_struct_0040EA3C_A2 m_10;  // last DCF directory/file number given out
    u16 m_14;
    u16 m_16;  // offset of the records

    Unk_Table_0056B920 *GetRecords() { return (Unk_Table_0056B920 *)((u8 *)this + m_16); }
};

// handle of the first table (code.bin:0040B188 formats it, 0040B270 attaches it to a buffer)
struct Unk_Pictures_0040B188 {
    Unk_Obj_0040B288 *m_0;
    u32 m_4;

    Unk_Table_0056B920 *At(s32 i) const {
        Unk_Table_0056B920 *records = m_0->GetRecords();
        return &records[i];
    }
};

// one 0x10 byte entry of the second table (code.bin:00410E9C clears it)
struct Unk_Entry_00410E9C {
    u32 m_0[3];
    u32 m_c;  // bit 0: in use; bits 1-10 directory, 11-17 file number (code.bin:00410EB8)
};

// second table, saved next to the first: header, then m_8 entries from byte m_16 on
struct Unk_Obj_0040AE08 {
    u8 m_0[8];
    u16 m_8;   // entries
    u8 m_a;    // archive
    u8 m_b;
    Unk_main_struct_0040EA3C_A2 m_c;  // last DCF directory/file number given out
    u8 m_10[6];
    u16 m_16;  // offset of the entries

    Unk_Entry_00410E9C *GetEntries() { return (Unk_Entry_00410E9C *)((u8 *)this + m_16); }
};

// a buffer and its size, passed by value
struct Unk_Buf_00410694 {
    void *m_0;
    s32 m_4;
};

// the stack object of imgdb::FileWriter (code.bin:00409940) as sub_main_004103F0 uses it through the C entries
struct Unk_Writer_00409940 {
    u32 m_0[2];
    s8 m_8;
    u8 pad_9[7];

    ~Unk_Writer_00409940();   // linker-deleted call (src/main/removed/Writer00409940Result.cpp)
    s8 Result() const;  // linker-inlined (src/main/removed/Writer00409940Result.cpp)
};

// handle of the second table (code.bin:0040AE08 formats it, 0040AEC4 attaches it to a buffer)
struct Unk_Entries_0040AE08 {
    Unk_Obj_0040AE08 *m_0;

    Unk_Entry_00410E9C *At(s32 i) const {
        Unk_Entry_00410E9C *entries = m_0->GetEntries();
        return &entries[i];
    }
};

// archive and file name, passed by value
struct Unk_Path_0040FEA0 {
    s32 m_0;
    const u16 *m_4;
};

struct Unk_sub_main_00410760_Arg0 {
    Unk_sub_main_00410760_Arg0();
    ~Unk_sub_main_00410760_Arg0();  // ctor code.bin:00410760, the element of Unk_main_vtable_005DF8D0 +8
    Unk_HeapHolder_00410694 *m_0;
    u8 m_4;  // archive
    u8 pad_5[3];
    s32 m_8;
    Unk_main_vtable_005DF740 *m_c;  // imgdb::PictureDbRecord[m_8]
    Unk_Buf_00410694 m_10;
    s32 m_18;
    u8 pad_1c[0x4];
    Unk_Buf_00410694 m_20;  // picture table as read from the file
    s32 m_28;  // capacity
    Unk_Pictures_0040B188 m_2c;
    Unk_Buf_00410694 m_34;  // second table as read from the file, m_0 is 0 when there is none
    s32 m_3c;  // capacity
    Unk_Entries_0040AE08 m_40;
    u8 pad_44[0x4];  // 0x48 bytes per element
};

#endif
