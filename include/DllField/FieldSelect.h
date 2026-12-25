#ifndef DLLFIELD_FIELDSELECT_H
#define DLLFIELD_FIELDSELECT_H

#include "types.h"
#include "DllField/Unk_Field36.h"

// The objects DllField:0x0008A268 reaches (offsets from the game's accesses; unk_ pads are unused here).
struct FieldSelectOwner;          // +0x4: receiver of DllField:0x45C8
struct FieldSelectShared {
    u8 unk_0[0x13140];
    u8 m_13140;                   // start of a sub-object passed by address
};
struct FieldSelectData {          // +0x8
    FieldSelectShared *m_0;
    u8 unk_4[0x18];
    s32 m_1c;
};
struct FieldSelectGrid {
    u8 unk_0[0x7c];
    s32 m_7c;
};
struct FieldSelectGridOwner {     // +0x10
    u8 unk_0[0x10c];
    FieldSelectGrid *m_10c;
};
struct FieldSelectHolder {        // +0x14
    u8 unk_0[0xc];
    u8 *m_c;
};
struct FieldSelectWork {
    u8 unk_0[4];
    FieldSelectOwner *m_4;
    FieldSelectData *m_8;
    u8 unk_C[4];
    FieldSelectGridOwner *m_10;
    FieldSelectHolder *m_14;
    u8 unk_18[0x18];
    s32 m_30;
};

#endif
