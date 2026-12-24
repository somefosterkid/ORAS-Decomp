#ifndef INCLUDE_MAIN_QRENCODER_H
#define INCLUDE_MAIN_QRENCODER_H

#include "types.h"

// QR code generator: version 1..40, error correction level, structured append up to 16 symbols.
struct QrEcInfo {
    s16 ecCodewords;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    s16 m_8;
    s16 m_a;
};

struct QrRequest {
    int length;         // characters to encode
    u32 m_4;
    int version;        // 0: pick one
    u8 m_c[0x14 - 0xc];
    u8 ecLevel;
};

struct QrEncoder {
    u8 m_pad0[0x180];
    char errorText[1];  // size unknown
};

#endif
