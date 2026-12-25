#ifndef DLLFIELD_UNK_DLLFIELD_000A7494_H
#define DLLFIELD_UNK_DLLFIELD_000A7494_H
#include "types.h"

struct Unk_DllField_000A7494_Actor {
    u8 unk_0[0x4A];
    u16 m_4a;
    u16 Get4A() const;  // removed getter of m_4a
};

struct Unk_DllField_000A7494 {
    u8 unk_0[0xC];
    void *m_c;
    s32 m_10;
    u8 unk_14[0xFD - 0x14];
    u8 m_fd;
    u8 unk_fe;
    u8 m_ff;
};

#endif
