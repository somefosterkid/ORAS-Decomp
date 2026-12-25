#ifndef MAIN_UNK_MAIN_ID_H
#define MAIN_UNK_MAIN_ID_H
#include "types.h"

// Names are guesses. A two-part id the list searches of code.bin compare (0x00440720, 0x00442098): either part matches,
// and a zero part matches nothing.
struct Unk_main_Id {
    u32 m_0;
    u32 m_4;
    u64 m_8;
};

inline bool operator==(const Unk_main_Id &a, const Unk_main_Id &e) {
    return (a.m_0 == e.m_0 && a.m_0 != 0) || (a.m_8 == e.m_8 && a.m_8 != 0);
}

#endif
