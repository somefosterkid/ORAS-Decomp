#ifndef INCLUDE_DLLSECRETBASEQR_SECRETBASEQRDATA_H
#define INCLUDE_DLLSECRETBASEQR_SECRETBASEQRDATA_H

#include "types.h"

// The secret base as the game keeps it (0x238 bytes)
struct SecretBaseQRSource {
    u64 m_0;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u16 m_14[0xd];
    u8 m_2e;
    u8 m_2f;
    u16 m_30[0x11];
    u16 m_52[0x11];
    u16 m_74[0x11];
    u16 m_96[0x11];
    u8 m_b8;
    u8 m_b9;
    u8 m_ba;
    u8 m_bb;
    u8 m_bc;
    u8 m_bd;
    u8 m_be;
    u32 m_c0;
    u32 m_c4;
    u8 m_c8;
    u8 m_c9;
    u8 m_ca;
    u8 m_cb[0x78];
    u8 unk_143[0x1e];
    u8 m_161[5];
    u8 m_166[8];
    u8 m_16e[0x19];
    u8 m_187[0x19];
    u8 m_1a0[0x19];
    u8 m_1b9[0x19];
    u8 m_1d2;
    u8 m_1d3;
    u16 m_1d4[0x11];
    u16 m_1f6[0x11];
    u8 m_218;
    u8 m_219_0 : 1;
    u8 m_219_1 : 6;
    u8 m_219_7 : 1;
    u8 m_21a;
    u8 m_21b;
    u16 m_21c;
    u16 m_21e[0xd];
};

// The record that goes into the QR code (0x218 bytes)
struct SecretBaseQRRecord {
    u64 m_0;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u16 m_18;
    u16 m_1a[0xd];
    u16 m_34[0x11];
    u16 m_56[0x11];
    u16 m_78[0x11];
    u16 m_9a[0x11];
    u16 m_bc[0xd];
    u16 m_d6[0x11];
    u16 m_f8[0x11];
    u8 m_11a;
    u8 m_11b;
    u8 m_11c;
    u8 m_11d;
    u8 m_11e;
    u8 m_11f;
    u8 m_120;
    u8 m_121;
    u8 m_122;
    u8 m_123;
    u8 m_124;
    u8 m_125;
    u8 m_126[0x78];
    u8 m_19e[5];
    u8 m_1a3[0x19];
    u8 m_1bc[0x19];
    u8 m_1d5[0x19];
    u8 m_1ee[0x19];
    u8 m_207;
    u8 m_208;
    u8 m_209;
    u8 m_20a_0 : 1;
    u8 m_20a_1 : 7;
    u8 m_20b;
    u8 m_20c;
    u8 unk_20d;
    u8 m_20e[8];
};

// What the encoder is given
struct SecretBaseQRInput {
    u32 size;
    u8 *data;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u8 m_14;
};

struct SecretBaseQRPixel {
    u8 r;
    u8 g;
    u8 b;
};

// The picture the encoder returns
struct SecretBaseQRImage {
    u32 m_0;
    u8 *data;
    u32 m_8[3];
};

#endif
