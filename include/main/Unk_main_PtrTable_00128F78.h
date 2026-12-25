// code.bin 0x00128F78: a table of objects with two parallel arrays of allocations. Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_PTRTABLE_00128F78_H
#define INCLUDE_MAIN_UNK_MAIN_PTRTABLE_00128F78_H
#include "types.h"

struct Unk_main_PtrTable_00128F78 {
    u8 unk_0[0x10];
    void **m_10;  // the objects
    void **m_14;  // one allocation per object
    void **m_18;  // one allocation per object
    u8 unk_1c[8];
    u32 m_24;  // the number of objects

    __forceinline s32 Find(const void *object) const {
        for (u32 i = 0; i < m_24; i++) {
            if (m_10[i] == object) {
                return i;
            }
        }
        return -1;
    }
};
#endif
