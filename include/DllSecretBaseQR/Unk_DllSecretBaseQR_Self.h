#ifndef INCLUDE_DLLSECRETBASEQR_UNK_DLLSECRETBASEQR_SELF_H
#define INCLUDE_DLLSECRETBASEQR_UNK_DLLSECRETBASEQR_SELF_H
#include "types.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000258.h"

// the object at +0x40 of the whole object: its +0x1F4 is handed to sub_DllSecretBaseQR_00000258
struct Unk_DllSecretBaseQR_Obj40 {
    u8 m_00[0x1F4];
    Unk_0033CA44 *m_1F4;
};

// the subobject the callback is passed: it starts at +0x20 of the whole object
struct Unk_DllSecretBaseQR_Sub {
    u8 m_00[0x20];
    Unk_DllSecretBaseQR_Obj40 *m_20;   // whole object +0x40
    u8 m_24[0x15];
    u8 m_39;                           // whole object +0x59
    u8 m_3A[0x17B];
    u8 m_1B5;                          // whole object +0x1D5
};

// the first 0x20 bytes of the whole object; the callback does not read them
struct Unk_DllSecretBaseQR_Pad {
    u8 m_00[0x20];
};

// the whole object: the pad, then the subobject the game passes in
struct Unk_DllSecretBaseQR_Self : Unk_DllSecretBaseQR_Pad, Unk_DllSecretBaseQR_Sub {
};
#endif
