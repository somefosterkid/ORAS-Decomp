#ifndef INCLUDE_DLLSECRETBASEQR_UNK_DLLSECRETBASEQR_000007D0_H
#define INCLUDE_DLLSECRETBASEQR_UNK_DLLSECRETBASEQR_000007D0_H
#include "types.h"
// the object at m_40 of Unk_DllSecretBaseQR_000007D0; name unknown
struct Unk_DllSecretBaseQR_000007D0_Child {
    u8 unk_0[0x90];
    u8 m_90;
};
// the object sub_DllSecretBaseQR_000007D0 updates; name unknown
struct Unk_DllSecretBaseQR_000007D0 {
    u8 unk_0[0x40];
    Unk_DllSecretBaseQR_000007D0_Child *m_40;
    u8 unk_44[0x74];
    u8 m_b8;
    u8 unk_b9[0xB];
    s32 m_c4;
    u8 m_c8;
    u8 unk_c9[0x7];
    s64 m_d0;  // start tick
    u8 unk_d8[0xF8];
    s32 m_1d0;
    u8 unk_1d4[0x2];
    u8 m_1d6;
};
#endif
