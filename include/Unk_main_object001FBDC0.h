#ifndef UNK_MAIN_OBJECT001FBDC0_H
#define UNK_MAIN_OBJECT001FBDC0_H

#include "types.h"

// A global object with a kernel handle: its destructor (code.bin 0x001FBDC0) shuts it down and closes the
// handle. Class and member names are guesses.
struct Unk_main_object001FBDC0 {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0C;
    u8 m_10;
    u32 m_handle14;
    u8 m_18;
    Unk_main_object001FBDC0() : m_00(0), m_04(0), m_08(0), m_0C(0), m_10(0), m_handle14(0), m_18(0) {}
    ~Unk_main_object001FBDC0();
};

#endif
