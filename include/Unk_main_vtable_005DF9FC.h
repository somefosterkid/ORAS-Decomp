#ifndef UNK_MAIN_VTABLE_005DF9FC_H
#define UNK_MAIN_VTABLE_005DF9FC_H

#include "types.h"

// Names are guesses; offsets are the game's.
struct Unk_main_Heap;

// the 0x14-byte record sub_00134AD8 fills for the buffer (copied to +0x14)
struct Unk_main_005DF9FC_Info {
    Unk_main_005DF9FC_Info() : m_0(0), m_4(0), m_8(0), m_a(0), m_c(0), m_e(0) {}

    u32 m_0;
    u32 m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u32 m_10;
};

class Unk_main_vtable_005DF9FC {
public:
    Unk_main_vtable_005DF9FC(Unk_main_Heap *heap, Unk_main_Heap *bufHeap, u32 count);
    virtual ~Unk_main_vtable_005DF9FC();

    u8 m_4;
    u8 m_5;  // +5: number of items
    u8 m_6;
    u8 m_7;
    void* m_8;
    void* m_c;
    u32 m_10;
    Unk_main_005DF9FC_Info m_14;
};

#endif
