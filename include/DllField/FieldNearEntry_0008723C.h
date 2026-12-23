#ifndef DLLFIELD_FIELDNEARENTRY_0008723C_H
#define DLLFIELD_FIELDNEARENTRY_0008723C_H
#include "types.h"
// Position written by the DllField stub 000009B8 (names are guesses).
struct FieldNearPos {
    f32 x;
    f32 y;
    f32 z;
};
// 0xE4-byte entry of the table searched by DllField:0x0008723C.
struct FieldNearEntry_0008723C {
    u8 m_0;
    u8 unk_1[0x2B];
    void *m_2c;
    u8 unk_30[0xB4];
};
struct FieldNearTable {
    u8 unk_0[0x8C];
    FieldNearEntry_0008723C *m_8c;
    u32 m_90;
};
#endif
