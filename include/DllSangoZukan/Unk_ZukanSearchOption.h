#ifndef INCLUDE_DLLSANGOZUKAN_UNK_ZUKANSEARCHOPTION_H
#define INCLUDE_DLLSANGOZUKAN_UNK_ZUKANSEARCHOPTION_H

#include "types.h"

// The dex search: one choice per row (0x25F04 compares it with the initial choice). The link keeps the
// current one at +0xBD4, the list screen a working copy at +0x5C and the applied one at +0x1970.
struct Unk_ZukanSearchOption {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;

    // the choice of row i (rows 0..7 in member order)
    s32 &operator[](u32 i) { return (&m_0)[i]; }
    const s32 &operator[](u32 i) const { return (&m_0)[i]; }

    void Init() {
        m_0 = 0;
        m_4 = 0x32;
        m_8 = 0x12;
        m_c = 0x12;
        m_10 = 10;
        m_14 = 0xe;
        m_18 = 2;
        m_1c = 2;
    }
    bool IsInitial() const {
        return m_4 == 0x32 && m_8 == 0x12 && m_c == 0x12 && m_10 == 10 && m_14 == 0xe && m_18 == 2 && m_1c == 2;
    }
};

#endif
