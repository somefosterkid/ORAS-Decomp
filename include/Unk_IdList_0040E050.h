#ifndef INCLUDE_UNK_IDLIST_0040E050_H
#define INCLUDE_UNK_IDLIST_0040E050_H

#include "types.h"
#include "Unk_PoolAlloc.h"
#include "main/Unk_main_struct_0040EA3C_A2.h"

// an element destructor call as the source's container makes it: no code for u32, but it keeps the loop as the game has it
template <class T>
inline void Unk_Destroy_0040E050(T *p) { p->~T(); }

// gives a block back to the allocator of sub_0040B000
inline void Unk_Free_0040E050(void *p) { (*sub_0040B000())->Free(p); }

// The growable word list that sub_main_0040E050 builds on its stack (filled by sub_main_00413044 and
// sub_main_00412418); the names are guesses, the layout and the inlined destructor are the game's.
// the allocation settings of the list: built as one object (the game stores them with one stm)
struct Unk_IdListHead_0040E050 {
    u32 m_4;
    u32 m_8;
    Unk_IdListHead_0040E050(u32 a) : m_4(a), m_8(0) {}
};

struct Unk_IdList_0040E050 {
    u8 m_0[4];
    Unk_IdListHead_0040E050 h;
    u32 m_C;
    u32 *m_10;  // begin
    u32 *m_14;  // end

    Unk_IdList_0040E050() : h(0x20), m_C(0), m_10(0), m_14(0) {}
    ~Unk_IdList_0040E050() {
        if (m_10 != 0) {
            for (u32 i = 0; i < Size(); ++i) {
                Unk_Destroy_0040E050(&m_10[i]);
            }
            Unk_Free_0040E050(m_10);
            m_14 = 0;
            m_10 = 0;
            h.m_8 = 0;
        }
    }
    u32 Size() const { return m_14 - m_10; }
};

// the four byte record of sub_main_00417988 / 004179BC, cleared as one word by sub_0041797C
union Unk_IdKey_0040E050 {
    u32 raw;
    Unk_main_struct_0040EA3C_A2 s;
};

#endif
