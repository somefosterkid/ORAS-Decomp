// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_00410760_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00410760_ARG0_H

#include "types.h"

// the allocator the element takes its buffers from (virtual slots 0 and 1)
class Unk_Heap_00410694 {
public:
    virtual void *Alloc(u32 size, s32 align) = 0;
    virtual void Free(void *p) = 0;
};

struct Unk_HeapHolder_00410694 {
    Unk_Heap_00410694 *m_0;
};

// the object behind m_2c (users counted in m_8 and m_14)
struct Unk_Obj_0040B288 {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_c[8];
    u16 m_14;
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

    s8 Result() const;  // linker-inlined (src/main/removed/Writer00409940Result.cpp)
};

struct Unk_sub_main_00410760_Arg0 {
    Unk_sub_main_00410760_Arg0();
    ~Unk_sub_main_00410760_Arg0();  // ctor code.bin:00410760, the element of Unk_main_vtable_005DF8D0 +8
    Unk_HeapHolder_00410694 *m_0;
    s8 m_4;
    u8 pad_5[3];
    s32 m_8;
    void *m_c;
    Unk_Buf_00410694 m_10;
    u8 m_18;
    u8 pad_19[0x7];
    void *m_20;
    s32 m_24;
    s32 m_28;
    Unk_Obj_0040B288 *m_2c;
    u8 pad_30[0x4];
    void *m_34;
    s32 m_38;
    s32 m_3c;
    u8 pad_40[0x8];  // 0x48 bytes per element
};

#endif
