#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00098418_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00098418_H
#include "types.h"
struct FieldMoveActor;
struct FieldMoveMapData;

struct Unk_DllField_00098418_Owner {
    u8 pad_0[0xC];
    FieldMoveActor *m_c;
};
struct Unk_DllField_00098418_Unit {
    u8 pad_0[0xF0];
    u16 m_f0;
};
struct Unk_DllField_00098418_UnitRef {
    u8 pad_0[0x48];
    Unk_DllField_00098418_Unit *m_48;
};
struct Unk_DllField_00098418_Ctx {
    void *m_0;
    u8 pad_4[0x14];
    Unk_DllField_00098418_Owner *m_18;
    u8 pad_1c[4];
    FieldMoveMapData *m_20;
    u8 pad_24[8];
    Unk_DllField_00098418_UnitRef *m_2c;
    u8 pad_30[0x154];
    u32 m_184;
};
struct Unk_DllField_00098418_Entry {
    u8 m_0;
    u8 m_1;
    s8 m_2[5][2];
};
struct Unk_DllField_00098418_Hit {
    Unk_DllField_00098418_Hit();
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    f32 m_10;
    u32 m_14;
};
struct Unk_DllField_00098418_HitData {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    f32 m_10;
    u32 m_14;
};
struct Unk_DllField_00098418_Key {
    u16 m_0;
    u16 m_2;
};
#endif
