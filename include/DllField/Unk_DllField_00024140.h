#ifndef UNK_DLLFIELD_00024140_H
#define UNK_DLLFIELD_00024140_H
#include "types.h"
struct FieldMoveMapData;
struct FieldMoveActor;
// layouts seen by sub_DllField_00024140; sizes are lower bounds
struct Unk_DllField_00024140_World {
    u8 pad_0[0x1c];
    void *m_1c;
    u8 pad_20[0x28];
    void *m_48;
};
struct Unk_DllField_00024140_Field {
    u8 pad_0[0x10c];
    FieldMoveMapData *m_10c;
};
struct Unk_DllField_00024140_Move {
    u8 pad_0[0xc];
    FieldMoveActor *m_c;
};
struct Unk_DllField_00024140_Event {
    u8 pad_0[0x28];
    u8 m_28;
};
struct Unk_DllField_00024140_Self {
    u8 pad_0[4];
    Unk_DllField_00024140_World *m_4;
    u8 pad_8[8];
    Unk_DllField_00024140_Field *m_10;
    Unk_DllField_00024140_Move *m_14;
    u16 m_18;
    u8 pad_1a[2];
    u16 m_1c;
    u8 pad_1e[0x2e];
    u8 m_4c[0x8b];
    u8 m_d7[0x8b];
};
#endif
