#ifndef DLLFIELD_UNK_DLLFIELD_SEQ7C22C_H
#define DLLFIELD_UNK_DLLFIELD_SEQ7C22C_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
// Views used by sub_DllField_0007C22C; only the touched members are known.
struct Unk_DllField_Seq7C22C {
    void *m_00;
    u8 m_unk04[0x18];
    void *m_1C;
    FieldMoveMapData *m_20;
};
struct Unk_DllField_Vec7C22C {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_DllField_Work7C22C {
    u8 m_unk00[0x3C];
    u32 m_3C;
    u32 m_40;
    u8 m_unk44[8];
    Unk_DllField_Vec7C22C m_4C[5];
    Unk_DllField_Vec7C22C m_88;
    u8 m_94;
    u8 m_unk95[0xF];
    u32 m_A4;
    u8 m_unkA8[0x1D];
    u8 m_C5;
};
#endif
