#ifndef UNK_PAIRARRAY_004E56B0_H
#define UNK_PAIRARRAY_004E56B0_H

#include "types.h"

struct Unk_Vec_004E56B0 { u32 m_0; u32 m_4; };
// The game moves elements with vldmia and counts the move loop upwards: a user-written operator=.
struct Unk_Pair_004E56B0 {
    Unk_Vec_004E56B0 v;
    Unk_Pair_004E56B0 &operator=(const Unk_Pair_004E56B0 &o) { v = o.v; return *this; }
};

struct Unk_PairArray_004E56B0;
extern "C" void sub_main_0056B474(Unk_PairArray_004E56B0 *self, u32 count);

// A growing array of 8-byte pairs; 0x0056B474 reserves room for count elements.
struct Unk_PairArray_004E56B0 {
    s32 m_0;
    s32 m_4;
    u32 m_8;                   // capacity
    s32 m_c;
    Unk_Pair_004E56B0 *m_10;   // begin
    Unk_Pair_004E56B0 *m_14;   // end

    s32 Size() const { return m_14 - m_10; }

    void InsertAt(Unk_Pair_004E56B0 *pos, const Unk_Pair_004E56B0 &item) {
        s32 index = pos - m_10;
        if ((u32)(Size() + 1) > m_8) {
            sub_main_0056B474(this, Size() + 1);
        }
        u32 count = Size() - index;
        for (u32 i = 0; i < count; ++i) {
            m_10[Size() - i] = m_10[Size() - i - 1];
        }
        m_14++;
        m_10[index] = item;
    }
};

#endif
