#ifndef INCLUDE_DLLBATTLE_BTLOPSTREAM_H
#define INCLUDE_DLLBATTLE_BTLOPSTREAM_H

#include "types.h"

// g6t1085: one byte of a script stream: bits 4..6 = kind (2 = skip), bit 7 = flag
class BtlOpByte {
public:
    u8 m_low : 4;
    u8 m_kind : 3;
    u8 m_flag : 1;
};

// stream with a base buffer at +0 and one cursor per channel from +8
class BtlOpStream {
public:
    BtlOpByte *m_buf;
    u8 unk_4[4];
    s32 m_cur[1];
};

class BtlOpHost {
public:
    u8 unk_0[0x1C];
    BtlOpStream *m_stream;
    u8 unk_20[2];
    u8 m_flags;
    u8 unk_23[0x6D];
    u8 m_chan;
    u8 unk_91[0x37];
    s32 m_c8;
};

#endif
