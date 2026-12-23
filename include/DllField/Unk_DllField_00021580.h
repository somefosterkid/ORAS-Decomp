#ifndef DLLFIELD_UNK_DLLFIELD_00021580_H
#define DLLFIELD_UNK_DLLFIELD_00021580_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
// Partial views of the objects DllField:0x00021580 reads; only the pointers it follows are named.
struct Unk_DllField_00021580_Holder {
    u8 unk_0[0x18];
    FieldMoveMapData *m_18;
};
struct Unk_DllField_00021580_Actor {
    u8 unk_0[0x8b4];
    Unk_DllField_00021580_Holder *m_8b4;
};
#endif
