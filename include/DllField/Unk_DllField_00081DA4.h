#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00081DA4_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00081DA4_H
#include "types.h"
#include "DllField/FieldAnimState.h"
struct Unk_DllField_00081DA4_Model {
    u8 unk_0[0x7c];
    u32 m_7c;
};
struct Unk_DllField_00081DA4_Res {
    u8 unk_0[0x18];
    Unk_DllField_00081DA4_Model *m_18;
};
struct Unk_DllField_00081DA4_Obj {
    u8 unk_0[0x8b4];
    Unk_DllField_00081DA4_Res *m_8b4;
};
struct Unk_DllField_00081DA4_Move {
    s16 m_0;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    u8 unk_8[0x4];
    FieldAnimDesc m_c;
};
struct Unk_DllField_00081DA4 {
    Unk_DllField_00081DA4_Obj *m_0;
    u8 unk_4[0x8];
    s32 m_c;
    Unk_DllField_00081DA4_Move m_10;
};
#endif
