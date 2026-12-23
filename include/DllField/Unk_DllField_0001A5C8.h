#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0001A5C8_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0001A5C8_H
#include "types.h"
#include "DllField/FieldMoveCtrl.h"

struct Unk_DllField_1A5C8_Map {
    u8 unk_0[0x7c];
    FieldMoveGrid *m_7c;
};
struct Unk_DllField_1A5C8_World {
    u8 unk_0[0x10c];
    Unk_DllField_1A5C8_Map *m_10c;
};
struct Unk_DllField_1A5C8 {
    u8 unk_0[0xc];
    FieldMoveActor *m_c;
    u8 unk_10[5];
    u8 m_15;
    u8 unk_16[0xe];
    u8 m_24;
    u8 unk_25[0xf];
    Unk_DllField_1A5C8_World *m_34;
    u8 unk_38[0x6a4 - 0x38];
    s32 m_6a4;
};
// the three steps tried, x and y apart
struct Unk_DllField_1A5C8_Steps {
    s32 x[3];
    s32 y[3];
};
struct Unk_DllField_1A5C8_Event {
    const void *m_vtable;
    u8 unk_4[0x10];
    u32 m_14;
    u32 m_18;
    u8 unk_1c[0x360 - 0x1c];
};
struct Unk_DllField_1A5C8_Elem40 {
    u8 unk_0[0x40];
};
struct Unk_DllField_1A5C8_Elem24 {
    u8 unk_0[0x24];
};
struct Unk_DllField_1A5C8_Group24 {
    Unk_DllField_1A5C8_Elem24 m_0[5];
    u8 unk_b4[8];
};
#endif
